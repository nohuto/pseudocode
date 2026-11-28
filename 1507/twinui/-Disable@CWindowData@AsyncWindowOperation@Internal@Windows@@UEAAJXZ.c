/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801E3F60
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x1801E87BC (-_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x1803D5708 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180548924 (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180549394 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  int *v2; // r8
  signed int IsHostedWindow; // r12d
  char v4; // r13
  HWND v5; // rdx
  void **v6; // r9
  __int64 *v7; // rax
  int v8; // eax
  struct _GUID v10; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int8 *Data4; // [rsp+80h] [rbp+50h] BYREF

  if ( IsWindow(*((HWND *)this + 6)) )
  {
    IsHostedWindow = 0;
    if ( !*((_BYTE *)this + 60) )
    {
      v4 = *((_DWORD *)this + 14) & 1;
      if ( (*((_DWORD *)this + 14) & 4) != 0 )
        goto LABEL_8;
      IsHostedWindow = CallerIdentity::IsHostedWindow(*((HWND *)this + 6), (HWND)&v10, v2);
      if ( IsHostedWindow >= 0 )
      {
        if ( v10.Data1 )
          IsHostedWindow = -2147467259;
        if ( IsHostedWindow >= 0 )
        {
LABEL_8:
          *(_QWORD *)&v10.Data1 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
          if ( (int)CallerIdentity::GetCoreApplicationViewForWindow(*((CallerIdentity **)this + 6), v5, &v10, v6) >= 0 )
          {
            *(_QWORD *)v10.Data4 = this == (Windows::Internal::AsyncWindowOperation::CWindowData *)8
                                 ? 0LL
                                 : (char *)this + 8;
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)&v10.Data1 + 88LL))(
                   *(_QWORD *)&v10.Data1,
                   *(_QWORD *)v10.Data4,
                   (char *)this + 80) >= 0 )
            {
              *(_QWORD *)v10.Data4 = 0LL;
              Data4 = v10.Data4;
              v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&Data4);
              if ( (int)Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(*(_QWORD *)&v10.Data1, v7) >= 0 )
                CMarshaledInterface::Marshal(
                  (__int64 *)this + 8,
                  (__int64)&GUID_00000037_0000_0000_c000_000000000046,
                  *(__int64 *)v10.Data4,
                  2);
              Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)v10.Data4);
            }
          }
          if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(*((HWND *)this + 6))
            || v4 && !(unsigned int)IsImmersiveWindow(*((_QWORD *)this + 6)) )
          {
            *((_BYTE *)this + 60) = !EnableWindow(*((HWND *)this + 6), 0);
          }
          else
          {
            v8 = DisableImmersiveOwner(*((_QWORD *)this + 6));
            *((_BYTE *)this + 60) = v8 != 0;
            if ( !v8 )
              IsHostedWindow = ResultFromKnownLastError();
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023496;
  }
  return (unsigned int)IsHostedWindow;
}
