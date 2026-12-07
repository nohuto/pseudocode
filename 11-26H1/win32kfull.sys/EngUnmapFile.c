/*
 * XREFs of EngUnmapFile
 * Callers:
 *     ??1FontFileBackupMapper@UmfdHostLifeTimeManager@@QEAA@XZ
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 */

BOOL __stdcall EngUnmapFile(ULONG_PTR iFile)
{
  int v2; // ebx
  struct NETWORKED_FONT_FILE_NODE *v3; // rdx
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-18h]

  if ( !iFile )
  {
    return 0;
  }
  v5[0] = 0LL;
  v5[1] = 0LL;
  v5[2] = *(_QWORD *)(iFile + 8);
  v5[3] = 0LL;
  v6 = 3;
  v2 = (unsigned __int8)Gre::MapViewOfSectionObj::Unmap((__int64)v5);
  vUnreferenceFileviewSection((struct FILEVIEW *)iFile, v3);
  Win32FreePool((void *)iFile);
  Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v5);
  return v2;
}
