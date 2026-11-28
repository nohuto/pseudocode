/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x1802838AC
 * Callers:
 *     BindCtx_CreateWithObjectParam @ 0x180283E80 (BindCtx_CreateWithObjectParam.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1802A0170 (BindCtx_CreateWithObjectParam_0.c)
 *     BindCtx_AddObjectParam @ 0x1802ADF30 (BindCtx_AddObjectParam.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802B6A90 (BindCtx_CreateWithObjectParam_2.c)
 *     BindCtx_AddObjectParam_0 @ 0x1802BBEF4 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x1803726C0 (BindCtx_AddObjectParam_1.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // rax

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  return result;
}
