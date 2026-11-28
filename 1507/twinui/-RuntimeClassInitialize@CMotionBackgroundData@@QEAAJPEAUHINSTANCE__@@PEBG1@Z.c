/*
 * XREFs of ?RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAUHINSTANCE__@@PEBG1@Z @ 0x180561324
 * Callers:
 *     ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEAUHINSTANCE__@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackgroundData@@AEAPEAUHINSTANCE__@@AEAPEBG2@Z @ 0x18055E1D8 (--$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEAUHINSTANCE__@@AEAPEBGAEAPEBG@Details@WRL@M.c)
 * Callees:
 *     ?_Load@CMotionBackgroundData@@AEAAJXZ @ 0x1805614C4 (-_Load@CMotionBackgroundData@@AEAAJXZ.c)
 */

signed int __fastcall CMotionBackgroundData::RuntimeClassInitialize(
        CMotionBackgroundData *this,
        HINSTANCE hModule,
        LPCWSTR lpName,
        LPCWSTR lpType)
{
  HRSRC ResourceW; // rax
  HRSRC v7; // rsi
  HGLOBAL Resource; // rdi
  signed int result; // eax
  __int64 v10; // rbx
  LPVOID v11; // rax

  ResourceW = FindResourceW(hModule, lpName, lpType);
  v7 = ResourceW;
  if ( ResourceW && (Resource = LoadResource(hModule, ResourceW)) != 0LL )
  {
    v10 = SizeofResource(hModule, v7);
    v11 = LockResource(Resource);
    *((_QWORD *)this + 5) = v10;
    *((_QWORD *)this + 6) = v11;
    return CMotionBackgroundData::_Load(this);
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
