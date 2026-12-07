/*
 * XREFs of NtfsUpdateVdlAndSnapshot
 * Callers:
 *     NtfsZeroData
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateVdlAndSnapshot(__int64 a1, __int64 a2, signed __int64 a3)
{
  __int64 v5; // rcx
  signed __int64 *v7; // rax
  signed __int64 v8; // rdx
  signed __int64 v9; // rcx
  signed __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  signed __int64 v13; // r8
  signed __int64 v14; // r8
  signed __int64 v15; // r9

  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 464);
    if ( v8 < a3 )
    {
      goto LABEL_24;
    }
    if ( *(_QWORD *)(a2 + 40) <= a3 )
    {
      goto LABEL_2;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || a3 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_24:
      *(_QWORD *)(a2 + 464) = a3;
    }
    else
    {
      v13 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v13 < v8 )
      {
        *(_QWORD *)(a2 + 464) = v13;
      }
    }
  }
LABEL_2:
  *(_QWORD *)(a2 + 40) = a3;
  if ( a3 <= *(_QWORD *)(a2 + 32) )
  {
    goto LABEL_3;
  }
  v7 = (signed __int64 *)(a2 + 32);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < a3 )
  {
    v9 = *(_QWORD *)(a2 + 464);
    if ( a3 < v9 )
    {
      v9 = a3;
    }
    if ( v9 > *(_QWORD *)(a2 + 40) )
    {
      if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
      {
        v14 = *(_QWORD *)(a2 + 464);
        if ( v14 < v9 )
        {
LABEL_32:
          *(_QWORD *)(a2 + 464) = v9;
          goto LABEL_33;
        }
        if ( *(_QWORD *)(a2 + 40) > v9 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v9 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v15 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v15 < v14 )
            {
              *(_QWORD *)(a2 + 464) = v15;
            }
            goto LABEL_33;
          }
          goto LABEL_32;
        }
      }
LABEL_33:
      *(_QWORD *)(a2 + 40) = v9;
      v7 = (signed __int64 *)(a2 + 32);
    }
  }
  *v7 = a3;
LABEL_3:
  v5 = *(_QWORD *)(a2 + 496);
  if ( v5 )
  {
    v10 = *(_QWORD *)(v5 + 32);
    if ( a3 < v10 )
    {
      v10 = a3;
    }
    *(_QWORD *)(v5 + 40) = v10;
    if ( _bittest((const signed __int32 *)(a2 + 200), 0x11u) )
    {
      v11 = *(_QWORD *)(a2 + 496);
      v12 = *(_QWORD *)(v11 + 40);
      if ( *(_QWORD *)(v11 + 48) < v12 )
      {
        *(_QWORD *)(v11 + 48) = v12;
      }
    }
  }
  return FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
}
