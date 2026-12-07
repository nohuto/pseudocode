/*
 * XREFs of ?Initialize@CPlayMusicCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CPlayMusicCommand::Initialize(
        CPlayMusicCommand *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  value = 0;
  if ( PSPropertyBag_ReadDWORD(a3, L"PlayMusicMode", &value) >= 0 )
  {
    *((_DWORD *)this + 9) = value;
  }
  value = 0;
  if ( PSPropertyBag_ReadDWORD(a3, L"Title", &value) >= 0 )
  {
    *((_DWORD *)this + 11) = value;
  }
  value = 0;
  if ( PSPropertyBag_ReadDWORD(a3, L"WalkFlags", &value) >= 0 )
  {
    *((_DWORD *)this + 10) = value;
  }
  return 0LL;
}
