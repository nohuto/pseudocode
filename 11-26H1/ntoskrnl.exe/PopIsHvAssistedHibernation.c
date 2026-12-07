/*
 * XREFs of PopIsHvAssistedHibernation
 * Callers:
 *     PopHiberCheckResume
 *     PopSaveHiberContext
 * Callees:
 *     <none>
 */

bool PopIsHvAssistedHibernation()
{
  char v0; // cl

  v0 = 1;
  if ( !VslVsmEnabled )
  {
    return (HvlpFlags & 2) != 0;
  }
  return v0;
}
