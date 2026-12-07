/*
 * XREFs of ?Clone@CMergedFldrEnum@@UEAAJPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFldrEnum::Clone(CMergedFldrEnum *this, struct IEnumIDList **a2)
{
  CMergedFldrEnum *v4; // rax

  v4 = (CMergedFldrEnum *)operator new(0x20uLL);
  if ( v4 )
  {
    v4 = CMergedFldrEnum::CMergedFldrEnum(
           v4,
           *((struct CMergedFolder **)this + 2),
           *((_DWORD *)this + 6),
           *((_DWORD *)this + 7));
  }
  *a2 = (struct IEnumIDList *)v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
