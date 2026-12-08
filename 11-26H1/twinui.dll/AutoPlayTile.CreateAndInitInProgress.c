/*
 * XREFs of ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall AutoPlayTile::CreateAndInitInProgress(
        const struct CDUIResourceManager *a1,
        struct CAutoPlayHandlerChooser *a2,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned int a8,
        struct DirectUI::Element **a9)
{
  struct DirectUI::Element **v9; // r14
  AutoPlayTile *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  int inited; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int16 *v20; // rsi
  unsigned __int16 *v21; // rdx
  unsigned __int16 *v22; // r8
  unsigned __int16 v23; // ax
  __int64 Descendent; // rax
  unsigned __int16 v25; // ax
  __int64 v26; // rax
  unsigned int *v28; // [rsp+20h] [rbp-48h]
  struct DirectUI::Element *v29; // [rsp+70h] [rbp+8h] BYREF

  v29 = a1;
  v9 = a9;
  *a9 = 0LL;
  v13 = DirectUI::HNewAndZero<AutoPlayTile>();
  v16 = (__int64)v13;
  if ( v13 )
  {
    inited = _AllocString<CTCoAllocPolicy>(v15, v14, a4, (HSTRING_HEADER *)((char *)v13 + 416));
    if ( inited < 0 )
    {
      goto LABEL_20;
    }
    inited = _AllocString<CTCoAllocPolicy>(v19, v18, a5, (HSTRING_HEADER *)(v16 + 424));
    if ( inited < 0 )
    {
      goto LABEL_20;
    }
    *(_QWORD *)(v16 + 408) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2 + 42, 1u);
    inited = DirectUI::TouchButton::Initialize(v16, 11LL, (__int64)a3, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_20;
    }
    v29 = 0LL;
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_AutoPlayDUILifetimeManager,
               L"AutoPlayTile",
               (struct DirectUI::Element *)v16,
               a3,
               0LL,
               &v29);
    if ( inited < 0 )
    {
      goto LABEL_20;
    }
    v20 = a6;
    v21 = a7;
    v22 = a6;
    *(_DWORD *)(v16 + 432) = a8;
    inited = AutoPlayTile::InitUI((AutoPlayTile *)v16, (char *)v21, v22, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_20;
    }
    inited = DirectUI::Element::SetAccName(v16, (__int64)v20);
    if ( inited < 0 )
    {
      goto LABEL_20;
    }
    inited = DirectUI::Element::SetID(v16, (__int64)v20);
    if ( inited < 0 )
    {
      goto LABEL_20;
    }
    v23 = StrToID((__int64)L"eProvider");
    Descendent = DirectUI::Element::FindDescendent((__int64)v29, v23);
    if ( Descendent )
    {
      inited = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
      if ( inited < 0 )
      {
        goto LABEL_20;
      }
      v25 = StrToID((__int64)L"eProgress");
      v26 = DirectUI::Element::FindDescendent((__int64)v29, v25);
      if ( v26 )
      {
        inited = DirectUI::Element::SetLayoutPos(v26, 1LL);
        if ( inited >= 0 )
        {
          if ( dword_1804E0DD4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 4LL) )
          {
            Init_thread_header(&dword_1804E0DD4);
            if ( dword_1804E0DD4 == -1 )
            {
              dword_1804DEB38 = 12;
              xmmword_1804DEB28 = DEVPKEY_DeviceSetup_DCA_State;
              dword_1804DEB3C = 1;
              qword_1804DEB40 = 0LL;
              Init_thread_footer(&dword_1804E0DD4);
            }
          }
          LODWORD(v28) = 0;
          inited = DevCreateObjectQuery(
                     2LL,
                     1LL,
                     1LL,
                     (__int64)&xmmword_1804DEB28,
                     (__int64)v28,
                     0LL,
                     (__int64)AutoPlayTile::DownloadStateChange,
                     v16,
                     v16 + 400);
          if ( inited >= 0 )
          {
            *(_DWORD *)(v16 + 392) = 1;
            *(_DWORD *)(v16 + 436) = 0;
            *v9 = (struct DirectUI::Element *)v16;
            return (unsigned int)inited;
          }
        }
LABEL_20:
        LOBYTE(v18) = 1;
        DirectUI::Element::Destroy(v16, v18);
        return (unsigned int)inited;
      }
    }
    inited = -2147418113;
    goto LABEL_20;
  }
  return (unsigned int)-2147024882;
}
