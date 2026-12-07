/*
 * XREFs of ??1CGenericPropertyList@DirectComposition@@QEAA@XZ
 * Callers:
 *     ??_GCGenericMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CGenericPropertyList::~CGenericPropertyList(char ***this)
{
  char **v1; // rbx
  __int64 v3; // rdi

  v1 = *this;
  v3 = (__int64)&(*this)[(_QWORD)this[1]];
  while ( v1 != (char **)v3 )
  {
    GreDeleteFastMutex(*v1++);
  }
  GreDeleteFastMutex((char *)*this);
}
