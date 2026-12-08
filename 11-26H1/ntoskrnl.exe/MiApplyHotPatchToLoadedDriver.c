/*
 * XREFs of MiApplyHotPatchToLoadedDriver
 * Callers:
 *     MiApplyHotPatchToDriver
 * Callees:
 *     KeIsImageIATProtected
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiApplyDriverHotPatch
 *     MiDriverLoadSucceeded
 *     MiEnumerateBasePatches
 *     MiGenerateSystemImageNames
 *     MiGetBaseLoaderPortion
 *     MiGetPteAddress
 *     MiHandleDriverNonPagedSections
 *     MiMakeZeroedPageTables
 *     MiSectionControlArea
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     VslPrepareDriverForPatch
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall MiApplyHotPatchToLoadedDriver(unsigned __int64 a1, unsigned __int16 *a2, int a3)
{
  unsigned __int64 v4; // rcx
  void *v5; // r15
  __int64 PteAddress; // rax
  unsigned int v8; // edx
  unsigned __int64 v9; // r8
  int v11; // edi
  __int64 v12; // rcx
  int v13; // edx
  int v14; // ebx
  int v15; // eax
  __int64 BaseLoaderPortion; // rax
  __int64 v17; // r9
  int v18; // edi
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 i; // rdx
  int v22; // r15d
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r9
  UNICODE_STRING v25; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING v26; // [rsp+50h] [rbp-9h] BYREF
  UNICODE_STRING v27; // [rsp+60h] [rbp+7h] BYREF
  __int128 v28; // [rsp+70h] [rbp+17h] BYREF
  __int64 v29; // [rsp+80h] [rbp+27h]
  __int64 v30; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v31; // [rsp+D8h] [rbp+7Fh] BYREF

  v31 = 0LL;
  v29 = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  v30 = 0LL;
  v25 = 0LL;
  v5 = *(void **)&a3;
  v27 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v4) )
  {
    PteAddress = MiGetPteAddress(*(_QWORD *)(a1 + 48));
    v9 = (((v8 & 0xFFF) != 0) + (v8 >> 12) + 511LL) & 0xFFFFFFFFFFFFFE00uLL;
    if ( !(unsigned int)MiMakeZeroedPageTables(
                          PteAddress + 8 * v9,
                          PteAddress
                        + 8 * (v9 + ((dword_140E36934 & 0xFFF) != 0) + ((unsigned int)dword_140E36934 >> 12) - 1LL),
                          0,
                          11) )
    {
      return 3221225626LL;
    }
  }
  v11 = (*(_DWORD *)(MiGetBaseLoaderPortion(a1) + 184) & 8) != 0 ? 1073741826 : 0x40000000;
  if ( (unsigned int)KeIsImageIATProtected(v12) )
  {
    v11 = v13 != 0 ? 1610612738 : 1610612736;
  }
  v14 = MiGenerateSystemImageNames(a2, 0LL, 0LL, &v25, &v27, &v26);
  if ( v14 >= 0 )
  {
    v15 = MmLoadSystemImageEx((UNICODE_STRING *)a2, 0LL, 0LL, v5, v11, &v30, &v31);
    v14 = v15;
    if ( v15 != -1073741411 )
    {
      if ( v15 != -1073741554 )
      {
        if ( v15 < 0 )
        {
          return (unsigned int)v14;
        }
        v19 = v30;
        v18 = 1;
        v20 = *(_QWORD *)(v30 + 136);
        if ( v20 != -2LL )
        {
          if ( (v20 & 1) != 0 )
          {
            if ( (v20 & 0xFFFFFFFFFFFFFFFEuLL) == a1 )
            {
LABEL_18:
              v14 = -1073740945;
LABEL_33:
              MiDriverLoadSucceeded(v19, (__int64)a2, &v26, (__int64)&v25);
LABEL_34:
              if ( v18 )
              {
                MmUnloadSystemImage(v30);
              }
              return (unsigned int)v14;
            }
          }
          else
          {
            for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)v20; i = (unsigned int)(i + 1) )
            {
              if ( *(_QWORD *)(v20 + 8 * i + 8) == a1 )
              {
                goto LABEL_18;
              }
            }
          }
        }
        v28 = (unsigned __int64)v30;
        v29 = 0LL;
        MiEnumerateBasePatches(a1, (__int64)MiFindMatchingPatch, (__int64)&v28);
        if ( *((_QWORD *)&v28 + 1) )
        {
          v14 = -1073740758;
        }
        else
        {
          v14 = VslPrepareDriverForPatch(*(_QWORD *)(a1 + 48));
          if ( v14 >= 0 )
          {
            MiHandleDriverNonPagedSections(v30, 2);
            v17 = v30;
            goto LABEL_27;
          }
        }
LABEL_32:
        v19 = v30;
        goto LABEL_33;
      }
      BaseLoaderPortion = MiGetBaseLoaderPortion(v30);
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) != 0 )
      {
        if ( *(_QWORD *)(BaseLoaderPortion + 248) != a1 )
        {
          return (unsigned int)-1073741791;
        }
        v17 = v30;
        v18 = 0;
        if ( !*(_QWORD *)(v30 + 112) )
        {
          return (unsigned int)-1073740758;
        }
LABEL_27:
        v22 = v18;
        v23 = MiSectionControlArea(*(_QWORD *)(v17 + 112));
        v14 = MiApplyDriverHotPatch(v24, a1, v23);
        if ( v14 >= 0 )
        {
          if ( (MiFlags & 0x100000) != 0 )
          {
            *(_DWORD *)(v30 + 104) |= 0x2100u;
          }
          v18 = 0;
        }
        if ( !v22 )
        {
          goto LABEL_34;
        }
        goto LABEL_32;
      }
    }
  }
  return (unsigned int)v14;
}
