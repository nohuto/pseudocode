/*
 * XREFs of BgpFwFreeMemory
 * Callers:
 *     AnFwDisplayFade
 *     BgConsoleDestroyInterface
 *     BgpBcInitializeCriticalMode
 *     BgpConsoleInitialize
 *     BgpDisplayCharacterDestroyContext
 *     BgpDisplayCharacterGetContext
 *     BgpFoDestroy
 *     BgpFoInitialize
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryDisable
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgpGxRectangleDestroy
 *     BgpTxtCreateRegion
 *     BgpTxtDestroyRegion
 *     FopFreeFontData
 *     FopFreeMappingTable
 *     FopReadCmapTable
 *     FopReadMappingTable
 *     FopReadNamingTable
 *     FopValidateFontNameTable
 *     RaspFreeMemory
 *     ResFwpDestroyBackground
 *     ResFwpPageInBackground
 *     ResFwpPageOutBackground
 *     TxtpDestroyCacheEntry
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     MmUnmapLockedPages
 *     RtlClearBits
 */

void __fastcall BgpFwFreeMemory(__int64 a1)
{
  ULONG v1; // edx
  ULONG v2; // ebx
  __int64 v3; // r8
  _QWORD *v4; // r9
  __int64 v5; // r8
  struct _MDL *v6; // rcx
  struct _MDL *v7; // rbx

  v1 = *(_DWORD *)(a1 - 24);
  if ( v1 == 1262700354 )
  {
    v2 = a1 - 24 - qword_140E65210 - 8;
    RtlClearBits(&stru_140E65220, v2, *(_DWORD *)(a1 - 16));
    if ( v2 < HintIndex )
    {
      HintIndex = v2;
    }
  }
  else
  {
    if ( v1 == 1262634818 )
    {
      v3 = *(_QWORD *)(a1 - 40);
      if ( *(_QWORD *)(v3 + 8) != a1 - 40 || (v4 = *(_QWORD **)(a1 - 32), *v4 != a1 - 40) )
      {
        __fastfail(3u);
      }
      *v4 = v3;
      *(_QWORD *)(v3 + 8) = v4;
      v5 = 48LL;
    }
    else
    {
      v5 = 32LL;
    }
    if ( *(_QWORD *)(a1 - 16) >= 0x1000uLL )
    {
      v7 = *(struct _MDL **)(a1 - 8);
      MmUnmapLockedPages((PVOID)(a1 - v5), v7);
      MiFreePagesFromMdl((ULONG_PTR)v7, 0, 0, 0LL);
      v1 = 0;
      v6 = v7;
    }
    else
    {
      v6 = (struct _MDL *)(a1 - v5);
    }
    ExFreePoolWithTag(v6, v1);
  }
}
