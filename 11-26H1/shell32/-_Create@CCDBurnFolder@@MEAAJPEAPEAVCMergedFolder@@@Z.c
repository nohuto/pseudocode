/*
 * XREFs of ?_Create@CCDBurnFolder@@MEAAJPEAPEAVCMergedFolder@@@Z @ 0x1801414F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x180141634 (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurnFolder::_Create(CCDBurnFolder *this, struct CMergedFolder **a2)
{
  CCDBurnFolder *v4; // rax

  v4 = (CCDBurnFolder *)operator new(0xD8uLL);
  if ( v4 )
    v4 = CCDBurnFolder::CCDBurnFolder(v4, this);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
