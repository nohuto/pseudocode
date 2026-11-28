/*
 * XREFs of ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z @ 0x1803E2274
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x1803E2734 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x180545A38 (BindCtx_RegisterFolderEnumMode_0.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this, enum FOLDER_ENUM_MODE a2)
{
  CDummyUnknown *result; // rax

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  *((_DWORD *)this + 14) = a2;
  return result;
}
