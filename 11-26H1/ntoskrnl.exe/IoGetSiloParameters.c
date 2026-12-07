/*
 * XREFs of IoGetSiloParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PIO_FOEXT_SILO_PARAMETERS IoGetSiloParameters(PFILE_OBJECT FileObject)
{
  PIO_FOEXT_SILO_PARAMETERS result; // rax

  result = (PIO_FOEXT_SILO_PARAMETERS)FileObject->FileObjectExtension;
  if ( result )
  {
    return *(PIO_FOEXT_SILO_PARAMETERS *)&result[4].Length;
  }
  return result;
}
