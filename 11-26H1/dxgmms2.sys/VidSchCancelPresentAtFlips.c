/*
 * XREFs of VidSchCancelPresentAtFlips
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??0VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR@@QEAA@PEAU_VIDSCH_INDEPENDENT_FLIP_STATE@@@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiCancelQueuedIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@IPEAU_VIDSCH_DEVICE@@PEAUVIDSCH_FLIP_QUEUE@@_KAEAI444@Z
 *     ?VidSchiFlushCompletedPresentsForCompSurf@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@PEAPEAU_KEVENT@@@Z
 *     ?VidSchiReprogramVSyncSuppressionForPresent@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@_KU_D3DKMT_CANCEL_PRESENTS_FLAGS@@@Z
 *     McTemplateK0qqxxqxqqqq_EtwWriteTransfer
 */

__int64 __fastcall VidSchCancelPresentAtFlips(
        struct _VIDSCH_DEVICE *a1,
        struct _LUID a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        char a6,
        HANDLE Handle)
{
  char v11; // di
  NTSTATUS v12; // r14d
  PVOID v13; // rbx
  char v15; // r15
  unsigned int v16; // r13d
  int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rcx
  char v23; // r9
  _KEVENT *v24; // r10
  PVOID Object; // [rsp+78h] [rbp-41h] BYREF
  unsigned int v26; // [rsp+80h] [rbp-39h] BYREF
  unsigned int v27; // [rsp+84h] [rbp-35h] BYREF
  unsigned int v28; // [rsp+88h] [rbp-31h] BYREF
  unsigned int v29; // [rsp+8Ch] [rbp-2Dh] BYREF
  _BYTE v30[4]; // [rsp+90h] [rbp-29h] BYREF
  unsigned int v31; // [rsp+94h] [rbp-25h]
  unsigned int v32; // [rsp+98h] [rbp-21h]
  __int64 v33; // [rsp+A0h] [rbp-19h]
  _BYTE v34[48]; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int32 HighPart; // [rsp+114h] [rbp+5Bh]
  unsigned int v36; // [rsp+128h] [rbp+6Fh]

  HighPart = a2.HighPart;
  if ( a5 == 1 )
  {
    VidSchiReprogramVSyncSuppressionForPresent(a1, *(_QWORD *)&a2, a4, a6);
    return 0LL;
  }
  v11 = 0;
  if ( a5 != 2 )
  {
    v15 = -1;
    Object = (PVOID)*((_QWORD *)a1 + 5);
    v26 = 0;
    v27 = -1;
    v29 = -1;
    v16 = 0;
    v28 = -1;
    v17 = 0;
    AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v34, (unsigned __int64 *)Object + 252, 1, 0);
    v20 = *((_DWORD *)Object + 940);
    if ( v20 < 0 )
    {
      v22 = 0LL;
LABEL_17:
      v23 = 37;
    }
    else
    {
      v18 = *((_QWORD *)Object + 447);
      v19 = HighPart;
      v21 = v18;
      while ( *(_DWORD *)(v21 + 112) != 2 || *(_OWORD *)v21 != __PAIR128__(a3, __PAIR64__(HighPart, a2.LowPart)) )
      {
        ++v17;
        v21 += 160LL;
        if ( v17 > v20 )
        {
          v22 = 0LL;
          goto LABEL_17;
        }
      }
      LODWORD(Object) = 0;
      VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR(
        (VIDSCH_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)v30,
        (struct _VIDSCH_INDEPENDENT_FLIP_STATE *)(160LL * v17 + v18));
      v19 = *(_QWORD *)(v18 + 152);
      v16 = v31;
      v22 = *(unsigned int *)(v33 + 4LL * v32);
      v36 = *(_DWORD *)(v33 + 4LL * v32);
      if ( v19 )
      {
        VidSchiCancelQueuedIndependentFlips(
          v24,
          v31,
          (struct _VIDSCH_DEVICE *)v19,
          *(struct VIDSCH_FLIP_QUEUE **)(*((_QWORD *)&v24[143].Header.WaitListHead.Blink + v31) + 8 * v22 + 40),
          a4,
          &v29,
          &v26,
          &v27,
          &v28);
        v22 = v36;
        v23 = (char)Object;
        v11 = v26;
        v15 = v27;
      }
    }
    if ( (byte_14008C2C4 & 0x20) != 0 )
    {
      McTemplateK0qqxxqxqqqq_EtwWriteTransfer(v22, v18, v19, v16, v22, a2.LowPart, a3, v23, a4, v29, v11, v15, v28);
    }
    AcquireSpinLock::Release((AcquireSpinLock *)v34);
    return 0LL;
  }
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
  if ( v12 >= 0 )
  {
    VidSchiFlushCompletedPresentsForCompSurf(a1, a2, (struct _KEVENT **)&Object);
    v13 = Object;
    if ( Object )
    {
      KeSetEvent((PRKEVENT)Object, 1, 0);
      ObfDereferenceObject(v13);
    }
  }
  return (unsigned int)v12;
}
