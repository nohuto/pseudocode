/*
 * XREFs of InternalGetIpInterfaceTable @ 0x1401B97E4
 * Callers:
 *     IpsLbFindAndPopulateLoopbackIfInfo @ 0x1401C22DC (IpsLbFindAndPopulateLoopbackIfInfo.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1400934C0 (GetCurrentThreadCompartmentId.c)
 *     GetModuleIdFromFamily @ 0x140093524 (GetModuleIdFromFamily.c)
 *     FillIpInterfaceRow @ 0x1400946A4 (FillIpInterfaceRow.c)
 *     ValidateAddressFamily @ 0x1401B9D00 (ValidateAddressFamily.c)
 *     NetioAllocateMibTable @ 0x1401BA9B8 (NetioAllocateMibTable.c)
 */

__int64 __fastcall InternalGetIpInterfaceTable(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  NET_IF_COMPARTMENT_ID v5; // r12d
  unsigned int v6; // ebx
  __int64 i; // rsi
  unsigned int *v8; // r14
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  int Table; // eax
  int v14; // edi
  unsigned int v15; // edx
  unsigned int v16; // eax
  __int64 j; // rbx
  __int64 result; // rax
  _DWORD *v19; // rsi
  int v20; // r14d
  __int64 k; // rbx
  __int64 m; // rdi
  __int64 v23; // r11
  int v24; // [rsp+60h] [rbp-29h]
  __int128 v25; // [rsp+70h] [rbp-19h]
  __int128 v26; // [rsp+80h] [rbp-9h] BYREF
  __int128 v27; // [rsp+90h] [rbp+7h]
  _OWORD v28[4]; // [rsp+A0h] [rbp+17h]
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // [rsp+F0h] [rbp+67h]
  __int64 v30; // [rsp+100h] [rbp+77h] BYREF
  _DWORD *v31; // [rsp+108h] [rbp+7Fh] BYREF

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v31 = 0LL;
  v30 = 0LL;
  v5 = CurrentThreadCompartmentId;
  v28[0] = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  if ( !a3 || !(unsigned __int8)ValidateAddressFamily(a2) )
    return 3221225485LL;
  v6 = 0;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( a2 != FamilyTable[(unsigned int)(1 - i)] )
    {
      v8 = (unsigned int *)&v30 + i;
      ModuleIdFromFamily = GetModuleIdFromFamily(FamilyTable[i]);
      LOBYTE(v24) = 0;
      Table = NsiAllocateAndGetTable(
                1LL,
                ModuleIdFromFamily,
                7LL,
                v11,
                8,
                v12,
                240,
                (char *)&v26 + 8 * i,
                88,
                v10,
                32,
                v8,
                v24);
      v14 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_19;
        *v8 = 0;
      }
      if ( *v8 )
      {
        v15 = 0;
        v5 = CurrentThreadCompartmentId;
        do
        {
          v16 = v6 + 1;
          if ( *(_DWORD *)(*((_QWORD *)&v26 + i) + 88LL * v15 + 4) != CurrentThreadCompartmentId )
            v16 = v6;
          ++v15;
          v6 = v16;
        }
        while ( v15 < *v8 );
      }
      else
      {
        v5 = CurrentThreadCompartmentId;
      }
    }
  }
  v14 = NetioAllocateMibTable(v6, 168LL, &v31);
  if ( v14 < 0 )
  {
LABEL_19:
    for ( j = 0LL; j != 2; ++j )
      NsiFreeTable(*((_QWORD *)v28 + j), *((_QWORD *)&v28[-1] + j), *((_QWORD *)&v26 + j), *((_QWORD *)&v25 + j));
    return (unsigned int)v14;
  }
  v19 = v31;
  v20 = 0;
  for ( k = 0LL; k != 2; ++k )
  {
    for ( m = 0LL; (unsigned int)m < *((_DWORD *)&v30 + k); m = (unsigned int)(m + 1) )
    {
      v23 = 88LL * (unsigned int)m + *((_QWORD *)&v26 + k);
      if ( *(_DWORD *)(v23 + 4) == v5 )
        FillIpInterfaceRow(
          FamilyTable[k],
          (__int64)&v19[42 * v20++ + 2],
          (_QWORD *)(*((_QWORD *)v28 + k) + 8 * m),
          *((_QWORD *)&v28[-1] + k) + 240LL * (unsigned int)m,
          v23,
          (_BYTE *)(*((_QWORD *)&v25 + k) + 32LL * (unsigned int)m));
    }
    NsiFreeTable(*((_QWORD *)v28 + k), *((_QWORD *)&v28[-1] + k), *((_QWORD *)&v26 + k), *((_QWORD *)&v25 + k));
  }
  *v19 = v20;
  result = 0LL;
  *a3 = v19;
  return result;
}
