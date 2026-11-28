/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180143BCC
 * Callers:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180143ADC (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1805BA9F4 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 * Callees:
 *     ?SHIsCurrentAppElevated@@YAJPEAH@Z @ 0x180143C2C (-SHIsCurrentAppElevated@@YAJPEAH@Z.c)
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180143D20 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

int __fastcall CAppPathReader::_EnsureHKCUPathKey(HKEY *this)
{
  int result; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( (int)SHIsCurrentAppElevated(&v3) < 0 || v3 )
  {
    *((_DWORD *)this + 2) = -2147024894;
    return -2147024894;
  }
  else
  {
    result = *((_DWORD *)this + 2);
    if ( result == -1 )
    {
      result = CAppPathReader::_PathToAppPathKeyHandle((CAppPathReader *)this, HKEY_CURRENT_USER, this);
      *((_DWORD *)this + 2) = result;
    }
  }
  return result;
}
