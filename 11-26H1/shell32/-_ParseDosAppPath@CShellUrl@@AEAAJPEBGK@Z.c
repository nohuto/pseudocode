/*
 * XREFs of ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C0F4
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x18009981C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C73C (-_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C8F0 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseDosAppPath(CShellUrl *this, const unsigned __int16 *a2, char a3)
{
  __int64 result; // rax
  unsigned int v7; // r8d
  unsigned int v8; // r8d

  result = CShellUrl::_CanContinue(this);
  if ( (int)result >= 0 )
  {
    result = 2147500037LL;
    if ( (a3 & 8) == 0 )
    {
      result = CShellUrl::_QualifyFromAppPath(this, a2, v7);
      if ( (int)result < 0 )
        return CShellUrl::_QualifyFromDOSPath(this, a2, v8);
    }
  }
  return result;
}
