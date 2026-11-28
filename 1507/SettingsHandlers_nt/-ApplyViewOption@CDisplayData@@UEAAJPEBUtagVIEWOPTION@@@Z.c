/*
 * XREFs of ?ApplyViewOption@CDisplayData@@UEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800C9400
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CDC9C (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 */

__int64 __fastcall CDisplayData::ApplyViewOption(CDisplayData *this, const struct tagVIEWOPTION *a2)
{
  int v2; // r8d
  __int64 result; // rax
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  bool v8; // r8

  v2 = *((_DWORD *)a2 + 1);
  result = 0LL;
  if ( !v2 )
    return CDisplayData::_ApplyVSAExtend(this, a2);
  v4 = v2 - 1;
  if ( !v4 )
    return CDisplayData::_ApplyVSAClone(this, a2);
  v5 = v4 - 1;
  if ( !v5 )
    return CDisplayData::_ApplyVSADisconnect(this, a2);
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
      return result;
    if ( v7 != 1 )
      return 2147500037LL;
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  return CDisplayData::_ApplyVSAForce(this, a2, v8);
}
