/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180166998
 * Callers:
 *     sub_180569C90 @ 0x180569C90 (sub_180569C90.c)
 *     sub_180569CA8 @ 0x180569CA8 (sub_180569CA8.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
