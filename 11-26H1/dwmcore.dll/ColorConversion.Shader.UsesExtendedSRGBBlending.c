/*
 * XREFs of ?UsesExtendedSRGBBlending@Shader@ColorConversion@@QEBA_NXZ
 * Callers:
 *     AppendColorConversion
 * Callees:
 *     <none>
 */

bool __fastcall ColorConversion::Shader::UsesExtendedSRGBBlending(ColorConversion::Shader *this)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rcx
  bool result; // al

  result = 1;
  if ( *((_DWORD *)this + 2) != 56 )
  {
    if ( *((_DWORD *)this + 2) > 0x3Fu )
    {
      return 0;
    }
    v1 = *((unsigned int *)this + 2);
    v2 = 0xC200000300000C00uLL;
    if ( !_bittest64((const __int64 *)&v2, v1) )
    {
      return 0;
    }
  }
  return result;
}
