/*
 * XREFs of ??0CElevatableDiscImageMount@@QEAA@XZ @ 0x1804756BC
 * Callers:
 *     CElevatableDiscImageMount_CreateInstance @ 0x180479060 (CElevatableDiscImageMount_CreateInstance.c)
 * Callees:
 *     <none>
 */

CElevatableDiscImageMount *__fastcall CElevatableDiscImageMount::CElevatableDiscImageMount(
        CElevatableDiscImageMount *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CElevatableDiscImageMount::`vftable';
  return this;
}
