/*
 * XREFs of ?ReadShift@WorkspaceData@@AEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WorkspaceData::ReadShift(WorkspaceData *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = StreamHelper_Read<int>((__int64)this + 56, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v5 = 121LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = StreamHelper_Read<int>((__int64)this + 60, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v5 = 122LL;
    goto LABEL_3;
  }
  return 0LL;
}
