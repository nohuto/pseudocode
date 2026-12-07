/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 * Callers:
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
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
  {
    String = SHRegGetStringEx(*this, 0LL, a2, 2u, a3, a4);
  }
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
        {
          return (unsigned int)String;
        }
        if ( !a4 )
        {
          goto LABEL_9;
        }
      }
      *a3 = 0;
LABEL_9:
      if ( String > 0 )
      {
        return (unsigned __int16)String | 0x80070000;
      }
    }
  }
  return (unsigned int)String;
}
