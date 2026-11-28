/*
 * XREFs of ?SupportsResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180414D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsStreamSupported@CFSItemResources@@AEAA_NPEBG@Z @ 0x18041903C (-_IsStreamSupported@CFSItemResources@@AEAA_NPEBG@Z.c)
 */

__int64 __fastcall CFSItemResources::SupportsResource(CFSItemResources *this, const struct SHELL_ITEM_RESOURCE *a2)
{
  unsigned int v4; // ebx
  int v5; // r9d
  __int128 **i; // r8
  __int64 v7; // rax
  int v8; // eax

  v4 = -2147024846;
  if ( CFSItemResources::_IsStreamSupported(this, a2->szName) )
  {
    v5 = 0;
    for ( i = &off_180674FB0; ; i += 3 )
    {
      v7 = *(_QWORD *)&a2->guidType.Data1 - *(_QWORD *)*i;
      if ( *(_QWORD *)&a2->guidType.Data1 == *(_QWORD *)*i )
        v7 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)*i + 1);
      if ( !v7 )
        break;
      if ( (unsigned int)++v5 >= 3 )
        return v4;
    }
    if ( (*((_DWORD *)i + 3) & *((_DWORD *)this + 14)) == 0 )
    {
      v8 = *((_DWORD *)i + 2);
      if ( !v8 || (v8 & *((_DWORD *)this + 10)) != 0 )
        return 0;
    }
  }
  return v4;
}
