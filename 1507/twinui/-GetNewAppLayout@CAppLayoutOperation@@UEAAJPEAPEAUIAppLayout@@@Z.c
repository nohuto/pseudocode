/*
 * XREFs of ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180570970
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::GetNewAppLayout(CAppLayoutOperation *this, struct IAppLayout **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppLayout **))this + 3))(
           *((_QWORD *)this + 3),
           &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
           a2);
}
