/*
 * XREFs of ?Size@CFileGroupDescriptorReader@@QEBAIXZ
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ
 * Callees:
 *     <none>
 */

unsigned int *__fastcall CFileGroupDescriptorReader::Size(CFileGroupDescriptorReader *this)
{
  unsigned int *result; // rax

  result = (unsigned int *)*((_QWORD *)this + 3);
  if ( result )
  {
    return (unsigned int *)*result;
  }
  result = (unsigned int *)*((_QWORD *)this + 4);
  if ( result )
  {
    return (unsigned int *)*result;
  }
  return result;
}
