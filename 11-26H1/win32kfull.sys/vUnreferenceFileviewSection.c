/*
 * XREFs of ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 * Callers:
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bMapFile@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     ?vUnmapFile@@YAXPEAUFILEVIEW@@H@Z
 *     ?vUnmapFileFD@@YAXPEAUFILEVIEW@@_N@Z
 *     EngMapFontFileFDInternal
 *     EngUnmapFile
 *     EngUnmapFontFileFD
 *     FreeFileView
 * Callees:
 *     ?bCopySection@@YAHPEAX0_K@Z
 *     ?UnreferenceNetworkedFontFileNode@NetworkedFontFileTable@@YA_NPEAUNETWORKED_FONT_FILE_NODE@@@Z
 */

void __fastcall vUnreferenceFileviewSection(struct FILEVIEW *a1, struct NETWORKED_FONT_FILE_NODE *a2)
{
  void *v3; // rcx
  HANDLE *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rdx
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  if ( (*((_DWORD *)a1 + 10) & 2) != 0 )
  {
    v4 = (HANDLE *)*((_QWORD *)a1 + 7);
    if ( v4 )
    {
      if ( NetworkedFontFileTable::UnreferenceNetworkedFontFileNode(v4, a2) )
      {
        v6 = *((_QWORD *)a1 + 6);
        if ( v6 )
        {
          if ( (*((_DWORD *)a1 + 10) & 4) != 0 )
          {
            LOBYTE(v5) = 1;
            v8 = *((unsigned int *)a1 + 6);
            Gre::SectionObj::SectionObj((__int64)&v7, v6, (__int64)&v8, v5, 0LL);
            if ( v7 )
            {
              bCopySection((__int64)v7, *((_QWORD *)a1 + 4), *((unsigned int *)a1 + 6));
            }
            Gre::SectionObj::~SectionObj((__int64)&v7);
          }
        }
      }
    }
  }
  if ( *((_QWORD *)a1 + 4) )
  {
    v7 = (void *)*((_QWORD *)a1 + 4);
    Gre::SectionObj::~SectionObj((__int64)&v7);
    *((_QWORD *)a1 + 4) = 0LL;
  }
  v3 = (void *)*((_QWORD *)a1 + 6);
  if ( v3 )
  {
    ZwClose(v3);
    *((_QWORD *)a1 + 6) = 0LL;
  }
}
