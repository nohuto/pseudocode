/*
 * XREFs of ?IsLinked@DesktopData@@QEBA_NXZ
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall DesktopData::IsLinked(DesktopData *this)
{
  DesktopData *v1; // rax

  v1 = (DesktopData *)*((_QWORD *)this + 11);
  return v1 && v1 != this;
}
