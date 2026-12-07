/*
 * XREFs of MiSoftFaultClusterTradeInitialize
 * Callers:
 *     MiHandleTransitionFault
 * Callees:
 *     __security_check_cookie
 *     MiAcquireNonPagedResources
 *     MiGetProtoPteAddress
 *     MiInitializePageColorBase
 *     MiPageToNode
 */

__int64 __fastcall MiSoftFaultClusterTradeInitialize(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned __int64 *v3; // rax
  __int64 v5; // r15
  __int64 v6; // r14
  unsigned __int64 v9; // rdx
  __int64 v10; // r12
  unsigned __int64 v11; // rdi
  __int64 ProtoPteAddress; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rbx
  ULONG_PTR *v20; // rbp
  __int64 v21; // rcx
  __int64 i; // rax
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rbx
  ULONG_PTR v25; // rbx
  __int64 v26; // rcx
  __int64 result; // rax
  unsigned int v28; // eax
  __int64 v29; // rcx
  _OWORD v30[9]; // [rsp+20h] [rbp-D8h] BYREF

  v3 = *(unsigned __int64 **)a1;
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v30[0] = 0LL;
  v9 = *v3;
  v10 = v3[7];
  v11 = ((*v3 & 0xFFFFFFFFFFFFF000uLL) - (*v3 & 0xFFFFFFFFFFFF0000uLL)) >> 12;
  *(_QWORD *)(a1 + 48) = v11;
  if ( (*(_DWORD *)(v5 + 48) & 0x80000) != 0 )
  {
    v18 = *(_QWORD *)(v6 + 8) | 0x8000000000000000uLL;
    if ( v18 < 0xFFFFF68000000000uLL || v18 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      return 0LL;
    }
    v17 = *(unsigned __int16 *)(v10 + 174);
    v16 = 8 * v11;
  }
  else
  {
    ProtoPteAddress = MiGetProtoPteAddress(v5, v9 >> 12, 12, (__int64 *)v30);
    if ( !ProtoPteAddress || !*(_QWORD *)&v30[0] || ProtoPteAddress != a2 )
    {
      return 0LL;
    }
    v13 = *(_QWORD *)(*(_QWORD *)&v30[0] + 8LL);
    v14 = v13 + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)&v30[0] + 44LL) - *(_DWORD *)(*(_QWORD *)&v30[0] + 52LL));
    if ( (a2 & 0xFFFFFFFFFFFFF000uLL) > v13 )
    {
      v13 = a2 & 0xFFFFFFFFFFFFF000uLL;
    }
    v15 = (a2 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) + 8;
    if ( v14 <= v15 )
    {
      v15 = v14;
    }
    if ( v13 >= v15 )
    {
      return 0LL;
    }
    v16 = 8 * v11;
    if ( a2 - 8 * v11 < v13 || a2 + 128 - v16 > v15 )
    {
      return 0LL;
    }
    v17 = *(_DWORD *)(**(_QWORD **)&v30[0] + 60LL) & 0x3FF;
  }
  v19 = a2 - v16;
  v20 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v17);
  v21 = 0LL;
  *(_QWORD *)(a1 + 56) = v20;
  do
  {
    *((_QWORD *)&v30[1] + v21) = *(_QWORD *)(v19 + 8 * v21);
    ++v21;
  }
  while ( v21 != 16 );
  for ( i = 0LL; (unsigned int)i < 0x10; i = (unsigned int)(i + 1) )
  {
    v23 = *((_QWORD *)&v30[1] + i);
    if ( (v23 & 1) != 0 )
    {
      v24 = v23 >> 12;
      if ( (v24 & 0xF) != (unsigned int)i )
      {
        return 0LL;
      }
      v25 = v24 & 0xFFFFFFFFFFLL;
LABEL_24:
      v25 += v11 - (unsigned int)i;
      if ( v25 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v25 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        v26 = 48 * v25 - 0x220000000000LL;
        *(_QWORD *)(a1 + 72) = v26;
        if ( v26 == v6 )
        {
          goto LABEL_27;
        }
        v28 = MiPageToNode(v25);
        goto LABEL_34;
      }
      return 0LL;
    }
  }
  v25 = -1LL;
  if ( (_DWORD)i != 16 )
  {
    goto LABEL_24;
  }
  v30[0] = 0LL;
  if ( (((char)v6 / 48) & 0xF) == v11 )
  {
LABEL_27:
    *a3 = 1;
    return 0LL;
  }
  if ( (int)MiAcquireNonPagedResources(v20, 1uLL, 0LL, 0LL, *(_QWORD *)&v30[0]) >= 0 )
  {
    *(_BYTE *)(a1 + 40) = 1;
    MiInitializePageColorBase(v10, 3, (*(_DWORD *)(v5 + 48) >> 10) & 0x7F, (__int64)v30);
    v28 = (DWORD2(v30[0]) >> 9) & 0x3F;
LABEL_34:
    v29 = v28;
    *(_DWORD *)(a1 + 80) = v28;
    result = 1LL;
    *(_QWORD *)(a1 + 64) = v25;
    *(_BYTE *)(56320 * v29 + v20[2] + 4155) = 1;
    return result;
  }
  return 0LL;
}
