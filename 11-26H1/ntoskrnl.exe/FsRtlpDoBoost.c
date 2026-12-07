/*
 * XREFs of FsRtlpDoBoost
 * Callers:
 *     FsRtlpModifyThreadPriorities
 * Callees:
 *     IoBoostThreadIoPriority
 *     KeSetPriorityBoost
 *     PsBoostThreadIoEx
 */

void __fastcall FsRtlpDoBoost(_DWORD *Object, __int64 a2, _BYTE *a3, _BYTE *a4, struct _SINGLE_LIST_ENTRY *a5)
{
  bool v5; // bl
  unsigned __int8 v9; // cl
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned __int8 v12; // cl

  v5 = 0;
  if ( (Object[360] & 0xC00) == 0 )
  {
    v5 = (*a4 & 0x20) == 0;
  }
  v9 = *(_BYTE *)(a2 + 195);
  v10 = v9;
  if ( v9 >= 0xFu )
  {
    v10 = 15;
  }
  v11 = (unsigned __int8)*a3;
  if ( v11 <= v10 )
  {
    LOBYTE(v11) = v9;
    if ( v9 >= 0xFu )
    {
      LOBYTE(v11) = 15;
    }
  }
  *a3 = v11;
  v12 = *((_BYTE *)Object + 195);
  if ( v5 || (unsigned __int8)v11 > v12 )
  {
    if ( (unsigned __int8)v11 > v12 )
    {
      KeSetPriorityBoost((unsigned __int64)Object, (unsigned __int8)v11);
    }
    if ( v5 )
    {
      PsBoostThreadIoEx((LegacyAutoBoost *)Object, 0, 1, a5);
      *(_DWORD *)a4 |= 0x20u;
      IoBoostThreadIoPriority((KSPIN_LOCK *)Object, (*(_DWORD *)(a2 + 1440) >> 9) & 7, 0);
    }
  }
}
