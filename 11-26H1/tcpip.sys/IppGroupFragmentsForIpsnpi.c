/*
 * XREFs of IppGroupFragmentsForIpsnpi
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain
 *     IppLbIndicatePacketsToIpsServiceChain
 *     IppReceivePackets
 * Callees:
 *     _guard_dispatch_icall
 *     IppCheckReassemblyQuota
 *     IppCreateAndInsertFragmentIntoGroup
 *     IppDeleteFromReassemblySet
 *     IppFindOrCreateGroupForFragment
 *     IppTraceReassemblyDrop
 */

char __fastcall IppGroupFragmentsForIpsnpi(__int64 a1, __int64 a2, __int64 a3, _QWORD **a4)
{
  __int64 v4; // rbx
  _QWORD *v5; // r15
  __int64 v9; // rcx
  int v10; // edi
  PVOID v11; // rdx
  __int64 v12; // rbx
  KIRQL v13; // r15
  char result; // al
  __int64 v15; // rdx
  bool v16; // r13
  __int64 v17; // r13
  int inserted; // ebx
  int v19; // eax
  __int64 v20; // rdi
  int v21; // eax
  _QWORD *i; // rdx
  char Priority; // [rsp+28h] [rbp-51h]
  int v24; // [rsp+60h] [rbp-19h] BYREF
  int v25; // [rsp+64h] [rbp-15h] BYREF
  int v26; // [rsp+68h] [rbp-11h] BYREF
  int v27[2]; // [rsp+70h] [rbp-9h]
  void *Src; // [rsp+78h] [rbp-1h] BYREF
  void *b; // [rsp+80h] [rbp+7h] BYREF
  __int64 v30; // [rsp+88h] [rbp+Fh] BYREF
  int v31[2]; // [rsp+90h] [rbp+17h]
  KIRQL NewIrql; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v33; // [rsp+E8h] [rbp+6Fh] BYREF
  int v34; // [rsp+F0h] [rbp+77h] BYREF

  v4 = *(_QWORD *)(a3 + 8);
  v5 = *(_QWORD **)(a2 + 8);
  *(_QWORD *)v27 = v5;
  v9 = *(_QWORD *)(v4 + 8);
  v10 = 5;
  if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
  {
    v11 = *(PVOID *)(v9 + 24);
  }
  else
  {
    v11 = MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v12 = (__int64)v11 + *(unsigned int *)(v4 + 16);
  *(_QWORD *)v31 = *v5;
  b = 0LL;
  Src = 0LL;
  v26 = 0;
  v34 = 0;
  v24 = 0;
  v25 = 0;
  v30 = 0LL;
  NewIrql = KeGetCurrentIrql();
  v13 = NewIrql;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void **, void **, int *, int *, int *, int *))(a1 + 216))(
             a1,
             a3,
             v12,
             &b,
             &Src,
             &v26,
             &v34,
             &v24,
             &v25);
  if ( !result )
  {
    return result;
  }
  LODWORD(v33) = 18;
  v16 = v25 != -1;
  if ( *(_DWORD *)(a1 + 22460) )
  {
    if ( v24 )
    {
      if ( (unsigned int)(v34 + v24) <= 0xFFFF )
      {
        v19 = IppFindOrCreateGroupForFragment(a1, *(__int64 *)v31, a3, v12, b, Src, v26, 1, 0, &v30, &NewIrql, &v33);
        v13 = NewIrql;
        inserted = v19;
        if ( v19 < 0 )
        {
          v17 = *(_QWORD *)v27;
        }
        else
        {
          v20 = v30;
          Priority = v16;
          v17 = *(_QWORD *)v27;
          inserted = IppCreateAndInsertFragmentIntoGroup(
                       a1,
                       *(__int64 *)v27,
                       a3,
                       v24,
                       v34,
                       Priority,
                       v30,
                       NewIrql,
                       &v33);
          if ( inserted >= 0 )
          {
            v21 = *(_DWORD *)(v20 + 120);
            if ( v21 == -1 || v21 != *(_DWORD *)(v20 + 124) )
            {
              IppCheckReassemblyQuota((PKSPIN_LOCK)(a1 + 22352), v20, v13);
            }
            else
            {
              **(_QWORD **)(v20 + 104) = *(_QWORD *)(v20 + 112);
              *(_QWORD *)(v20 + 112) = 0LL;
              for ( i = *(_QWORD **)(v20 + 96); i; i = (_QWORD *)*i )
              {
                **a4 = i[2];
                *a4 = (_QWORD *)i[2];
                i[2] = 0LL;
              }
              IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22352), v20, v13);
            }
          }
        }
        v10 = v33;
        goto LABEL_23;
      }
    }
    else
    {
      v10 = 9;
    }
  }
  else
  {
    v10 = 1;
  }
  v17 = *(_QWORD *)v27;
  inserted = -1073741285;
LABEL_23:
  if ( v10 != 18 )
  {
    IppTraceReassemblyDrop(v10, a1, *(_DWORD *)(v17 + 8));
  }
  *(_DWORD *)(a3 + 140) = inserted;
  LOBYTE(v15) = v13 == 2;
  NetioDereferenceNetBufferList(a3, v15);
  return 1;
}
