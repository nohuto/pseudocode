/*
 * XREFs of TlRdmaProviderOpenNDKAdapter @ 0x1401581D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     McTemplateK0hhhhhhq_EtwWriteTransfer @ 0x1401B4614 (McTemplateK0hhhhhhq_EtwWriteTransfer.c)
 *     McTemplateK0hhhhq_EtwWriteTransfer @ 0x1401B46EC (McTemplateK0hhhhq_EtwWriteTransfer.c)
 *     McTemplateK0qpq_EtwWriteTransfer @ 0x1401B47A4 (McTemplateK0qpq_EtwWriteTransfer.c)
 *     FlRdmapIsVersionSupported @ 0x1401B4B2C (FlRdmapIsVersionSupported.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TlRdmaProviderOpenNDKAdapter(__int64 a1, unsigned int a2, int a3, unsigned int **a4)
{
  __int64 v4; // rsi
  __int16 v6; // eax^2
  __int64 v7; // rdx
  unsigned int **v8; // rdi
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  unsigned int v13; // r14d
  __int64 Pool2; // rax
  _QWORD *v15; // r15
  __int64 v16; // rdi
  __int64 *v17; // rax
  __int64 *i; // rsi
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  unsigned int *v22; // rdi
  unsigned int v23; // eax
  int v24; // ecx
  unsigned int v25; // edx
  int v26; // r8d
  __int16 v27; // r9
  unsigned int **v28; // rax
  __int64 **v29; // rax
  KIRQL v31[4]; // [rsp+50h] [rbp-29h] BYREF
  struct _LOCK_STATE_EX v32[4]; // [rsp+54h] [rbp-25h] BYREF
  unsigned int **v33; // [rsp+60h] [rbp-19h]
  unsigned int v34; // [rsp+68h] [rbp-11h]
  _WORD v35[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v36; // [rsp+74h] [rbp-5h]

  v4 = *(_QWORD *)(a1 + 40);
  *(_WORD *)&v32[0].OldIrql = 0;
  v32[0].Flags = 0;
  v6 = HIWORD(a2);
  v34 = a2;
  v7 = (unsigned int)FlRdmapFlConfiguredNdkpiVersion;
  v8 = a4;
  v35[1] = v6;
  v33 = a4;
  v36 = 0LL;
  *a4 = 0LL;
  v35[0] = a2;
  if ( !(unsigned __int8)FlRdmapIsVersionSupported(a2, v7) )
  {
    v13 = -1073676284;
    goto LABEL_30;
  }
  Pool2 = ExAllocatePool2(64LL, 88LL, 1735289926LL);
  v15 = (_QWORD *)Pool2;
  if ( !Pool2 )
  {
    v13 = -1073741670;
    goto LABEL_30;
  }
  RtlCaptureStackBackTrace(1u, 8u, (PVOID *)(Pool2 + 24), 0LL);
  v16 = v4 + 440;
  v31[0] = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 440), v31);
  v17 = (__int64 *)(v4 + 464);
  for ( i = *(__int64 **)(v4 + 464); ; i = (__int64 *)*i )
  {
    if ( i == v17 )
      goto LABEL_27;
    if ( *((_DWORD *)i + 270) == a3 )
      break;
  }
  if ( !ExAcquireRundownProtectionEx((PEX_RUNDOWN_REF)i + 5, 1u) )
  {
LABEL_27:
    RtlReleaseReadLock(v16, v31[0]);
    goto LABEL_28;
  }
  RtlReleaseReadLock(v16, v31[0]);
  if ( i == (__int64 *)16 )
  {
LABEL_28:
    v8 = v33;
    v13 = -1073676271;
    goto LABEL_29;
  }
  v8 = v33;
  v13 = NdisOpenNDKAdapter(i[148], v35, v33);
  if ( v13 )
  {
    ExReleaseRundownProtectionEx((PEX_RUNDOWN_REF)i + 5, 1u);
LABEL_29:
    ExFreePoolWithTag(v15, 0x676E6C46u);
    goto LABEL_30;
  }
  v22 = *v8;
  v22[8] = *v22;
  if ( *(_WORD *)v22 != (_WORD)a2 )
  {
    *v22 = a2;
    if ( (byte_140236830 & 2) != 0 )
      McTemplateK0hhhhq_EtwWriteTransfer(
        v20,
        v19,
        v21,
        *((unsigned __int16 *)v22 + 16),
        *((_WORD *)v22 + 17),
        a2,
        SBYTE2(v34),
        a3);
  }
  v23 = *v22;
  v24 = FlRdmapFlConfiguredNdkpiVersion;
  v25 = HIWORD(*v22);
  if ( (_WORD)FlRdmapFlConfiguredNdkpiVersion == (unsigned __int16)*v22 )
  {
    v26 = HIWORD(FlRdmapFlConfiguredNdkpiVersion);
    if ( (unsigned __int16)v25 < HIWORD(FlRdmapFlConfiguredNdkpiVersion) )
      LOWORD(v26) = HIWORD(*v22);
  }
  else
  {
    v26 = (unsigned __int16)v25;
  }
  *(_WORD *)v22 = v23;
  *((_WORD *)v22 + 1) = v26;
  v27 = *((_WORD *)v22 + 17);
  if ( v27 != (_WORD)v26 && (byte_140236827 & 0x20) != 0 )
    McTemplateK0hhhhhhq_EtwWriteTransfer(
      v24,
      v25,
      v26,
      *((unsigned __int16 *)v22 + 16),
      v27,
      v24,
      SBYTE2(FlRdmapFlConfiguredNdkpiVersion),
      v23,
      v26,
      a3);
  *((_QWORD *)v22 + 1) = i - 2;
  *((_QWORD *)v22 + 2) = *((_QWORD *)v22 + 5);
  v28 = v33;
  *((_QWORD *)v22 + 3) = v15;
  v15[2] = *v28;
  *((_QWORD *)v22 + 5) = NdkpiAdapterDispatch;
  FlpInterfaceAcquireWriteLock((__int64)(i - 2), v32);
  v29 = (__int64 **)i[132];
  if ( *v29 != i + 131 )
    __fastfail(3u);
  *v15 = i + 131;
  v15[1] = v29;
  *v29 = v15;
  i[132] = (__int64)v15;
  FlpInterfaceReleaseReadLock((__int64)(i - 2), v32);
  v8 = v33;
LABEL_30:
  if ( (byte_140236827 & 0x20) != 0 )
    McTemplateK0qpq_EtwWriteTransfer(v11, v10, v12, a3, (char)*v8, v13);
  return v13;
}
