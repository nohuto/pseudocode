/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180143ADC
 * Callers:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180143A78 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x180410BDC (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180143BCC (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x180143CEC (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int String; // ecx
  HKEY v9; // rcx
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF

  String = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( String >= 0 )
    String = SHRegGetStringEx(*this, 0LL, a2, 2u, a3, a4);
  if ( String == -2147024894 )
  {
    String = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( String >= 0 )
    {
      if ( a4 > 0x7FFFFFFF )
      {
        String = 534;
      }
      else
      {
        v9 = this[2];
        pcbData = 2 * a4;
        String = RegGetValueW(v9, 0LL, a2, 2u, 0LL, a3, &pcbData);
        if ( !String )
          return (unsigned int)String;
        if ( !a4 )
          goto LABEL_9;
      }
      *a3 = 0;
LABEL_9:
      if ( String > 0 )
        return (unsigned __int16)String | 0x80070000;
    }
  }
  return (unsigned int)String;
}
