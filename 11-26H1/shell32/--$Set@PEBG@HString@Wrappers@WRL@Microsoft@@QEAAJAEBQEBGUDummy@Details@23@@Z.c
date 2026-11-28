/*
 * XREFs of ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1803761E4
 * Callers:
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x180375E88 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAY00$$CBG@Z @ 0x180375F54 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x18037C468 (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18037E600 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?RuntimeClassInitialize@CAutoPlayDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180423504 (-RuntimeClassInitialize@CAutoPlayDeviceActivatedEventArgs@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180165CD8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

int __fastcall Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(HSTRING *a1, __int64 *a2, char a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rcx
  int result; // eax
  const unsigned __int16 *v6; // r9
  HSTRING *v7; // r10
  UINT32 v8; // r8d
  const unsigned __int16 *v9; // rdx
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(v10) = a3;
  v3 = *a2;
  if ( !*a2 )
  {
    v8 = 0;
    v9 = &pszStart;
    return Microsoft::WRL::Wrappers::HString::Set(a1, v9, v8);
  }
  v10 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(v3 + 2 * v4) );
  result = ULongLongToUInt(v4, &v10);
  if ( result >= 0 )
  {
    v8 = v10;
    v9 = v6;
    a1 = v7;
    return Microsoft::WRL::Wrappers::HString::Set(a1, v9, v8);
  }
  return result;
}
