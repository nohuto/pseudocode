/*
 * XREFs of ??0DXGPROCESSVM@@QEAA@PEAVDXGGLOBAL@@QEAU_EPROCESS@@PEAVDXGPROCESS@@2@Z
 * Callers:
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 * Callees:
 *     ??0DXGPROCESS@@IEAA@PEAVDXGGLOBAL@@QEAU_EPROCESS@@@Z
 *     ?SetWin32kInterface@DXGPROCESS@@QEAAXQEBU_DXGKWIN32KENG_INTERFACE@@@Z
 */

DXGPROCESSVM *__fastcall DXGPROCESSVM::DXGPROCESSVM(
        DXGPROCESSVM *this,
        struct DXGGLOBAL *a2,
        struct _EPROCESS *const a3,
        struct DXGPROCESS *a4,
        struct DXGPROCESS *a5)
{
  int v7; // edx
  int v8; // ecx

  DXGPROCESS::DXGPROCESS(this, a2, a3);
  *((_DWORD *)this + 102) |= 0x100u;
  v7 = *((_DWORD *)this + 102);
  *(_QWORD *)this = &DXGPROCESSVM::`vftable';
  *((_QWORD *)this + 74) = a4;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  v8 = -(*(_QWORD *)(*((_QWORD *)a4 + 74) + 272LL) != 0LL);
  *((_QWORD *)this + 75) = a5;
  *((_DWORD *)this + 102) = v8 & 0x400 | v7 & 0xFFFFFBFF;
  DXGPROCESS::SetWin32kInterface(this, *((unsigned int (***)(void))a4 + 11));
  return this;
}
