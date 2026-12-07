/*
 * XREFs of ?Destroy@GdiHandleManager@Cxx@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@GdiHandleEntryDirectory@Cxx@@SAXPEAV12@@Z
 *     GreDeleteFastMutex
 */

void __fastcall Cxx::GdiHandleManager::Destroy(PVOID Buffer)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)Buffer + 4);
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
  }
  Cxx::GdiHandleEntryDirectory::Destroy(*((char ***)Buffer + 1));
  GreDeleteFastMutex((char *)Buffer);
}
