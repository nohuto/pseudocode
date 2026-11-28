/*
 * XREFs of ?GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x180544150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180544470 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x180544558 (-_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ.c)
 */

__int64 __fastcall CFTMCrossProcBase::GetUnmarshalClass(
        IUnknown *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  struct _GUID *v7; // rsi
  int FTM; // ebx
  const struct _GUID *v13; // rdx

  v7 = a7;
  *a7 = GUID_NULL;
  if ( a4 == 3 || !CFTMCrossProcBase::_HasCustomMarshaler((CFTMCrossProcBase *)this) )
  {
    a7 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a7);
    FTM = CFTMCrossProcBase::_GetFTM(this, v13, (void **)&a7);
    if ( FTM >= 0 )
      FTM = (*(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *, void *, _QWORD, void *, unsigned int, struct _GUID *))(*(_QWORD *)&a7->Data1 + 24LL))(
              a7,
              a2,
              a3,
              a4,
              a5,
              a6,
              v7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a7);
  }
  else
  {
    FTM = 0;
    *v7 = *(struct _GUID *)((__int64 (__fastcall *)(IUnknown *))this->__vftable[3].Release)(this);
  }
  return (unsigned int)FTM;
}
