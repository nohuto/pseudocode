/*
 * XREFs of ??_GEnrollmentInfoEnumerator@@QEAAPEAXI@Z @ 0x1805E4EA0
 * Callers:
 *     ?Release@EnrollmentInfoEnumerator@@UEAAKXZ @ 0x1805E5460 (-Release@EnrollmentInfoEnumerator@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

EnrollmentInfoEnumerator *__fastcall EnrollmentInfoEnumerator::`scalar deleting destructor'(
        EnrollmentInfoEnumerator *this)
{
  bool v1; // zf
  __int64 i; // rdi
  OLECHAR *v4; // rcx

  v1 = *((_QWORD *)this + 6) == 0LL;
  *(_QWORD *)this = &EnrollmentInfoEnumerator::`vftable'{for `IEnrollmentInfoEnumerator'};
  *((_QWORD *)this + 1) = &EnrollmentInfoEnumerator::`vftable'{for `IAttachEnrollEngine'};
  if ( !v1 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
    {
      v4 = *(OLECHAR **)(*((_QWORD *)this + 6) + 8 * i);
      if ( v4 )
      {
        SysFreeString(v4);
        *(_QWORD *)(*((_QWORD *)this + 6) + 8 * i) = 0LL;
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
