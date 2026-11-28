/*
 * XREFs of IppQueryInterfaceProperty @ 0x1C007F9B8
 * Callers:
 *     IppAddInterfaceStats @ 0x1C007F74C (IppAddInterfaceStats.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C007F940 (IpNlpQueryInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppQueryInterfaceProperty(__int64 a1, unsigned int a2, unsigned int a3, int a4, int *a5, _DWORD *a6)
{
  int v6; // ebx
  unsigned int v11; // r10d
  _DWORD *v12; // r15
  int *v13; // r12
  __int64 v14; // rax
  unsigned int v15; // eax
  __int64 v17; // rdx
  _DWORD *v18; // rdx
  __int64 v19; // rax
  _QWORD v20[5]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v21[5]; // [rsp+48h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+40h] BYREF

  v6 = 0;
  v11 = 0;
  if ( a3 == 15 )
  {
    if ( *a6 >= 4u )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 288), &NewIrql);
      v17 = *(_QWORD *)(a1 + 352);
      if ( v17 != a1 + 352 )
      {
        v18 = *(_DWORD **)(*(_QWORD *)(v17 + 32) + 8LL * (unsigned __int8)a4);
        if ( v18 )
          v6 = *v18 + v18[4];
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
      KeLowerIrql(NewIrql);
      *a5 = v6;
      return 0LL;
    }
    else
    {
      *a6 = 4;
      return 3221225507LL;
    }
  }
  else
  {
    v12 = a6;
    v13 = a5;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 17478LL) )
      goto LABEL_4;
    memset(&v20[1], 0, 0x20uLL);
    v20[0] = *(_QWORD *)(a1 + 104);
    LODWORD(v20[4]) = *a6;
    v14 = *(_QWORD *)(a1 + 112);
    v20[1] = __PAIR64__(a3, a2);
    LODWORD(v20[2]) = a4;
    v20[3] = a5;
    v15 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 24) + 8LL))(v20);
    v11 = v15;
    *v12 = v20[4];
    if ( !v15 || v15 == -1073741637 )
    {
LABEL_4:
      if ( a4 == -67042807 )
      {
        memset(&v21[1], 0, 0x20uLL);
        v21[0] = *(_QWORD *)(a1 + 104);
        LODWORD(v21[4]) = *v12;
        v19 = *(_QWORD *)(a1 + 112);
        v21[1] = 0xF00000000LL;
        LODWORD(v21[2]) = -67042807;
        v21[3] = v13;
        v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v19 + 24) + 8LL))(v21);
        *v12 = v21[4];
      }
    }
    return v11;
  }
}
