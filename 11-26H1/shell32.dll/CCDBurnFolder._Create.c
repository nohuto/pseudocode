/*
 * XREFs of ?_Create@CCDBurnFolder@@MEAAJPEAPEAVCMergedFolder@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurnFolder::_Create(CCDBurnFolder *this, struct CMergedFolder **a2)
{
  CCDBurnFolder *v4; // rax

  v4 = (CCDBurnFolder *)operator new(0xD8uLL);
  if ( v4 )
  {
    v4 = CCDBurnFolder::CCDBurnFolder(v4, this);
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
