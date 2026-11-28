/*
 * XREFs of ?AddItems@CTempAppVisualArray@@UEAAJPEAUIObjectArray@@@Z @ 0x1804C5430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z @ 0x1804C5270 (-AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z.c)
 */

__int64 __fastcall CTempAppVisualArray::AddItems(CTempAppVisualArray *this, struct IObjectArray *a2)
{
  int v4; // edi
  unsigned int i; // esi
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  struct ITemporaryAppVisual *v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  ((void (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v7);
  for ( i = 0; i < v7; ++i )
  {
    if ( v4 < 0 )
      break;
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v4 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct ITemporaryAppVisual **))a2->lpVtbl->GetAt)(
           a2,
           i,
           &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
           &v8);
    if ( v4 >= 0 )
      v4 = CTempAppVisualArray::AddItem(this, v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  return (unsigned int)v4;
}
