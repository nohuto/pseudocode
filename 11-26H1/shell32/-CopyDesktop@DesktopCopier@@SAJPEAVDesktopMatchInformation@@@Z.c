/*
 * XREFs of ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000FFF8
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800113A0 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000F0AC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x18059A680 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x18059B72C (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x18059BA8C (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 */

__int64 __fastcall DesktopCopier::CopyDesktop(DesktopData **a1)
{
  unsigned __int64 i; // rdi
  int v3; // esi
  int BaseDesktopIfNeeded; // ebx
  __int64 v6; // rdx
  unsigned __int64 j; // rdi
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *((_DWORD *)a1 + 4) )
  {
    case 2:
    case 3:
    case 4:
      if ( *((_DWORD *)a1 + 4) == 2 )
      {
LABEL_7:
        for ( i = 0LL; i < (unsigned __int64)a1[6]; ++i )
        {
          v3 = DesktopCopier::CopyLayout((struct DesktopMatchInformation *)a1, (DesktopData *)((char *)a1[5] + 24 * i));
          if ( v3 < 0 )
          {
            v8 = 69LL;
            goto LABEL_21;
          }
        }
        return 0LL;
      }
      BaseDesktopIfNeeded = DesktopData::LinkTo(a1[1], a1[4], (const struct DesktopMatchInformation *)a1);
      if ( BaseDesktopIfNeeded >= 0 )
        return 0LL;
      v6 = 25LL;
      break;
    case 5:
    case 6:
      for ( j = 0LL; j < (unsigned __int64)a1[6]; ++j )
      {
        v3 = DesktopCopier::ReLink((const struct DesktopMatchInformation *)a1, (DesktopData *)((char *)a1[5] + 24 * j));
        if ( v3 < 0 )
        {
          v8 = 42LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v8,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
            (const char *)(unsigned int)v3,
            v9);
          return (unsigned int)v3;
        }
      }
      if ( *((_DWORD *)a1 + 4) == 5 )
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(a1[1], a1[4], (const struct DesktopMatchInformation *)a1);
        if ( BaseDesktopIfNeeded >= 0 )
          return 0LL;
        v6 = 47LL;
      }
      else
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(a1[4], a1[1], (const struct DesktopMatchInformation *)a1);
        if ( BaseDesktopIfNeeded >= 0 )
          return 0LL;
        v6 = 51LL;
      }
      break;
    case 7:
      BaseDesktopIfNeeded = DesktopCopier::GenerateBaseDesktopIfNeeded((struct DesktopMatchInformation *)a1);
      if ( BaseDesktopIfNeeded >= 0 )
        return 0LL;
      v6 = 30LL;
      break;
    default:
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)BaseDesktopIfNeeded,
    v9);
  return (unsigned int)BaseDesktopIfNeeded;
}
