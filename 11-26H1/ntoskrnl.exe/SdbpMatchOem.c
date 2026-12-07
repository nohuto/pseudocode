/*
 * XREFs of SdbpMatchOem
 * Callers:
 *     SdbpCheckKObject
 * Callees:
 *     SdbFindFirstTag
 *     SdbpMatchDeviceDWORD
 *     SdbpMatchDeviceString
 */

__int64 __fastcall SdbpMatchOem(_RTL_RUN_ONCE *a1, unsigned int a2, __int64 a3)
{
  unsigned int FirstTag; // eax
  unsigned int v6; // esi
  unsigned int v7; // ebx

  FirstTag = SdbFindFirstTag((__int64)a1, a2, 28706);
  v6 = FirstTag;
  if ( FirstTag )
  {
    v7 = 0;
    if ( (unsigned int)SdbpMatchDeviceString(a1, *(const wchar_t **)a3, FirstTag, 24613)
      && (unsigned int)SdbpMatchDeviceString(a1, *(const wchar_t **)(a3 + 8), v6, 24614) )
    {
      return (unsigned int)SdbpMatchDeviceDWORD((__int64)a1, *(_DWORD *)(a3 + 44), v6, 0x4034u, 0x4035u, 0x4036u) != 0;
    }
  }
  else
  {
    return 1;
  }
  return v7;
}
