/*
 * XREFs of ?ObservedKeyUp@JointResize@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@@Z
 */

__int64 __fastcall JointResize::ObservedKeyUp(JointResize *this, int a2)
{
  char *v2; // rcx

  if ( a2 == 17 )
  {
    v2 = (char *)this - 112;
    if ( !*((_QWORD *)v2 + 24) )
    {
      JointResize::CreateGhostDivider((__int64)v2, 1u);
    }
  }
  return 0LL;
}
