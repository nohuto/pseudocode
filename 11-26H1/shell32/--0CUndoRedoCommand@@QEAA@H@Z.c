/*
 * XREFs of ??0CUndoRedoCommand@@QEAA@H@Z @ 0x180178008
 * Callers:
 *     CUndoCommand_CreateInstance @ 0x180177F10 (CUndoCommand_CreateInstance.c)
 *     CRedoCommand_CreateInstance @ 0x180177F90 (CRedoCommand_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CUndoRedoCommand *__fastcall CUndoRedoCommand::CUndoRedoCommand(CUndoRedoCommand *this)
{
  __int64 v1; // r8
  _QWORD *v2; // rcx
  CUndoRedoCommand *result; // rax
  int v4; // edx

  CObjectWithSite::CObjectWithSite((CUndoRedoCommand *)((char *)this + 16));
  *(_DWORD *)(v1 + 32) = 1;
  *(_QWORD *)(v1 + 8) = &CUndoRedoCommand::`vftable'{for `IUndoTestHook'};
  *(_QWORD *)v1 = &CUndoRedoCommand::`vftable'{for `IExplorerCommand'};
  *v2 = &CUndoRedoCommand::`vftable'{for `CObjectWithSite'};
  result = (CUndoRedoCommand *)v1;
  *(_DWORD *)(v1 + 36) = v4;
  return result;
}
