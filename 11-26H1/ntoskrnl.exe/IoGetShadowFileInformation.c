/*
 * XREFs of IoGetShadowFileInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PIO_FOEXT_SHADOW_FILE IoGetShadowFileInformation(PFILE_OBJECT FileObject)
{
  PIO_FOEXT_SHADOW_FILE result; // rax

  result = (PIO_FOEXT_SHADOW_FILE)FileObject->FileObjectExtension;
  if ( result )
  {
    return (PIO_FOEXT_SHADOW_FILE)result[5].BackingFileObject;
  }
  return result;
}
