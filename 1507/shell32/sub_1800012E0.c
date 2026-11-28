/*
 * XREFs of sub_1800012E0 @ 0x1800012E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_1800012E0()
{
  __int64 result; // rax

  result = (unsigned int)`CShellFolderViewOC::GetConnMap'::`2'::`local static guard';
  if ( (`CShellFolderViewOC::GetConnMap'::`2'::`local static guard' & 1) == 0 )
  {
    result = `CShellFolderViewOC::GetConnMap'::`2'::`local static guard' | 1u;
    `CShellFolderViewOC::GetConnMap'::`2'::_entries = 8LL;
    qword_180715EA8 = -1LL;
    `CShellFolderViewOC::GetConnMap'::`2'::`local static guard' |= 1u;
  }
  return result;
}
