/*
 * XREFs of ??0CElevatableDiscImageMount@@QEAA@XZ
 * Callers:
 *     CElevatableDiscImageMount_CreateInstance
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
