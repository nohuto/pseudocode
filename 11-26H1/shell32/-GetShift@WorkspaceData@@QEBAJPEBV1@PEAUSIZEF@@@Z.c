/*
 * XREFs of ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x18059A254
 * Callers:
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x18059B72C (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x1800E4B58 (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall WorkspaceData::GetShift(WorkspaceData *this, const struct WorkspaceData *a2, struct SIZEF *a3)
{
  int UtilizedRect; // eax
  __int64 v5; // r11
  unsigned int v6; // ebx
  __int64 result; // rax
  float v8; // xmm0_4
  int v9[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v9 = 0LL;
  UtilizedRect = WorkspaceData::GetUtilizedRect(this, (struct RECTF *)v9);
  v6 = UtilizedRect;
  if ( UtilizedRect >= 0 )
  {
    result = 0LL;
    v8 = fmaxf(*(float *)&v9[3] - (float)((float)*(int *)(v5 + 28) + *(float *)(v5 + 36)), 0.0);
    *(float *)a3 = fmaxf(*(float *)&v9[2] - (float)((float)*(int *)(v5 + 24) + *(float *)(v5 + 32)), 0.0);
    *((float *)a3 + 1) = v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)UtilizedRect);
    return v6;
  }
  return result;
}
