/*
 * XREFs of ?vUnmapFile@@YAXPEAUFILEVIEW@@H@Z
 * Callers:
 *     ?EngMapFontFileInternal@@YAH_KPEAPEAKPEAK@Z
 *     EngFreeModule
 *     EngUnmapFontFile
 *     vUnmapFontCacheFile
 * Callees:
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 */

void __fastcall vUnmapFile(struct FILEVIEW *a1)
{
  struct NETWORKED_FONT_FILE_NODE *v2; // rdx
  _QWORD v3[4]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+40h] [rbp-18h]

  v3[0] = 0LL;
  v3[1] = 0LL;
  v3[2] = *((_QWORD *)a1 + 1);
  v3[3] = 0LL;
  v4 = 3;
  Gre::MapViewOfSectionObj::Unmap((__int64)v3);
  if ( !*((_QWORD *)a1 + 2) )
  {
    vUnreferenceFileviewSection(a1, v2);
  }
  *((_DWORD *)a1 + 10) &= ~1u;
  if ( v4 != 6 )
  {
    Gre::MapViewOfSectionObj::Unmap((__int64)v3);
  }
}
