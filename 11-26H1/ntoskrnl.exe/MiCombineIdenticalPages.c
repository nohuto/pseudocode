/*
 * XREFs of MiCombineIdenticalPages
 * Callers:
 *     MmManagePartitionCombineMemory
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiCombineAllPhysicalMemory
 *     MiCombineWorkingSet
 *     MiCombiningInProgress
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiInitializePageColorBase
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

__int64 __fastcall MiCombineIdenticalPages(__int64 a1, ULONG_PTR a2, int a3, ULONG_PTR a4, char a5, _QWORD *a6)
{
  char *v10; // rdi
  PVOID v11; // r15
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  struct _KTHREAD *CurrentThread; // rsi
  signed __int32 v16; // eax
  signed __int32 v17; // edx
  signed __int32 v18; // ecx
  unsigned int v19; // eax
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v22; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v24; // [rsp+58h] [rbp-A8h]
  _QWORD v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v27[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v28[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v29[12]; // [rsp+C0h] [rbp-40h] BYREF
  char *v30; // [rsp+120h] [rbp+20h]
  _QWORD *v31; // [rsp+128h] [rbp+28h]
  _DWORD *v32; // [rsp+130h] [rbp+30h]
  int v33; // [rsp+138h] [rbp+38h]
  int v34; // [rsp+13Ch] [rbp+3Ch]
  _BYTE v35[128]; // [rsp+150h] [rbp+50h] BYREF
  signed __int32 v36; // [rsp+1D0h] [rbp+D0h]
  __int128 v37; // [rsp+200h] [rbp+100h] BYREF
  __int128 v38; // [rsp+210h] [rbp+110h]

  v24 = a6;
  v37 = 0LL;
  v38 = 0LL;
  memset_0(v28, 0, 0x150uLL);
  *a6 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v22 = 0LL;
  Object = 0LL;
  memset(v27, 0, sizeof(v27));
  v26 = 0LL;
  if ( (a3 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741583;
  }
  if ( (a3 & 2) != 0 )
  {
    if ( !a4 )
    {
      a4 = -1LL;
    }
  }
  else if ( a4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (dword_140FC0208 & 1) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  if ( !a2
    || (v13 = ObpReferenceObjectByHandleWithTag(a2, 1u, (__int64)ExEventObjectType, a5, 'bCmM', &v22, 0LL, 0LL),
        v11 = v22,
        v12 = v13,
        v13 >= 0) )
  {
    if ( a4 )
    {
      v14 = ObpReferenceObjectByHandleWithTag(a4, 0x18u, (__int64)PsProcessType, a5, 'bCmM', &Object, 0LL, 0LL);
      v10 = (char *)Object;
      v12 = v14;
      if ( v14 < 0 )
      {
LABEL_29:
        if ( v10 )
        {
          KiUnstackDetachProcess((__int64)v27, 0);
          ObfDereferenceObjectWithTag(v10, 'bCmM');
        }
        goto LABEL_31;
      }
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v27);
    }
    CurrentThread = KeGetCurrentThread();
    if ( (a3 & 1) == 0 || (ULONG_PTR *)a1 == &MiSystemPartition )
    {
      --CurrentThread->KernelApcDisable;
      Object = (PVOID)(a1 + 17656);
      MiCombiningInProgress((__int64 *)(a1 + 17656), v29, 1);
      v25[0] = qword_140E363E8;
      v25[1] = qword_140E36420;
      v31 = v25;
      v32 = v23;
      v29[11] = &v37;
      v16 = dword_140E2EE1C;
      v23[0] = 0;
      v23[1] = -1;
      v33 = 2;
      v28[0] = a1 + 17656;
      v28[1] = v11;
      v34 = a3;
      do
      {
        v17 = v16 + 1;
        v18 = v16;
        if ( (unsigned int)(v16 + 1) < 2 )
        {
          v17 = 2;
        }
        v36 = v17;
        v16 = _InterlockedCompareExchange(&dword_140E2EE1C, v17, v16);
      }
      while ( v16 != v18 );
      MiInitializePageColorBase(
        (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
        3,
        0,
        (__int64)&v26);
      if ( (unsigned int)MiCreateUltraThreadContext((__int64)v35, (__int64)&v26, 8, 0LL) )
      {
        if ( (a3 & 2) != 0 )
        {
          v30 = v10 + 1024;
          v19 = MiCombineWorkingSet((__int64)v28);
        }
        else
        {
          v30 = 0LL;
          v19 = MiCombineAllPhysicalMemory((__int64)v28);
        }
        v12 = v19;
        MiDeleteUltraThreadContext((__int64)v35);
        *v24 = v37;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 18040));
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 18032), *((unsigned __int64 *)&v37 + 1));
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 18016), v38);
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 18024), *((unsigned __int64 *)&v38 + 1));
      }
      else
      {
        v12 = -1073741670;
      }
      MiCombiningInProgress((__int64 *)Object, v29, 0);
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    }
    else
    {
      v12 = -1073741637;
    }
    goto LABEL_29;
  }
LABEL_31:
  if ( v11 )
  {
    ObfDereferenceObjectWithTag(v11, 'bCmM');
  }
  return v12;
}
