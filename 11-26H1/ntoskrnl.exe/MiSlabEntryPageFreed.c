/*
 * XREFs of MiSlabEntryPageFreed
 * Callers:
 *     MiFreePageToSlabAllocator
 *     MiInsertSlabEntry
 * Callees:
 *     <none>
 */

void __fastcall MiSlabEntryPageFreed(__int64 a1, __int64 a2)
{
  unsigned __int8 v4; // dl
  __int64 *v5; // r9
  __int64 v6; // r9
  _QWORD *v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // eax

  if ( *(_DWORD *)(a1 + 128) != 8 )
  {
    v4 = -1;
    v5 = (__int64 *)(a1 + 32);
    goto LABEL_3;
  }
  v8 = *(_DWORD *)(a2 + 92);
  if ( (v8 & 4) != 0 )
  {
    v4 = (v8 >> 3) & 0x3F;
    v5 = (__int64 *)(*(_QWORD *)(a1 + 32) + 8LL * v4);
LABEL_3:
    if ( v5 )
    {
      v6 = *v5;
      if ( v6 )
      {
        if ( v4 == 0xFF || v6 != 1 && (v9 = *(_DWORD *)(v6 + 92), (v9 & 4) != 0) && ((v9 >> 3) & 0x3F) == v4 )
        {
          if ( *(_DWORD *)(a2 + 84) >= *(_DWORD *)(v6 + 84) )
          {
            return;
          }
        }
      }
    }
    goto LABEL_7;
  }
  v4 = -1;
LABEL_7:
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    if ( v4 == 0xFF )
    {
      return;
    }
    v7 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL * v4);
  }
  else
  {
    v7 = (_QWORD *)(a1 + 32);
  }
  if ( v7 )
  {
    *v7 = a2;
  }
}
