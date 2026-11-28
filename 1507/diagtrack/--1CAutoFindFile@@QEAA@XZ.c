/*
 * XREFs of ??1CAutoFindFile@@QEAA@XZ @ 0x18001D4E4
 * Callers:
 *     _Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern_::_1_::dtor$1 @ 0x1800DF1C7 (_Microsoft--Diagnostics--Utils--DoForEachFileSystemItemInPattern_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoFindFile::~CAutoFindFile(CAutoFindFile *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 != (void *)-1LL )
  {
    FindClose(v2);
    *((_QWORD *)this + 8) = -1LL;
  }
  if ( *((_QWORD *)this + 7) >= 8uLL )
    operator delete(*((void **)this + 4));
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    operator delete(*(void **)this);
  *((_QWORD *)this + 3) = 7LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
}
