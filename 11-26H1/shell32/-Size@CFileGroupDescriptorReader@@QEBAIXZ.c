/*
 * XREFs of ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x1804CF2B0
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1804CE830 (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall CFileGroupDescriptorReader::Size(CFileGroupDescriptorReader *this)
{
  unsigned int *result; // rax

  result = (unsigned int *)*((_QWORD *)this + 3);
  if ( result )
    return (unsigned int *)*result;
  result = (unsigned int *)*((_QWORD *)this + 4);
  if ( result )
    return (unsigned int *)*result;
  return result;
}
