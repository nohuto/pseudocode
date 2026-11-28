/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800328F8
 * Callers:
 *     ?VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z @ 0x1800301A0 (-VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180031AB4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180032894 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 */

int __fastcall Common::StringBuilder::AppendString(Common::StringBuilder *this, const unsigned __int16 *a2)
{
  int result; // eax
  const unsigned __int16 *v4; // r11
  unsigned __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  result = StringCchLengthW(a2, 0x3FFFFFFFLL, &v5);
  if ( result >= 0 )
    return Common::StringBuilder::InsertChars(
             (int (***)(Common::StringBufferBuilder *__hidden, unsigned int))this,
             **((_DWORD **)this + 1),
             v4,
             v5);
  return result;
}
