/*
 * XREFs of ??1CStandardEnum@@UEAA@XZ
 * Callers:
 *     ??_ECStandardEnum@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@CStandardEnum@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CStandardEnum::~CStandardEnum(CStandardEnum *this)
{
  CStandardEnum *v2; // rcx
  int i; // edi
  __int64 v4; // rcx

  *(_QWORD *)this = &CStandardEnum::`vftable';
  v2 = (CStandardEnum *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    CStandardEnum::Release(v2);
  }
  else if ( *((_QWORD *)this + 6) )
  {
    if ( *((_DWORD *)this + 10) )
    {
      for ( i = 0; i < *((_DWORD *)this + 7); ++i )
      {
        v4 = *(_QWORD *)(*((_DWORD *)this + 8) * i + *((_QWORD *)this + 6));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    GlobalFree(*((HGLOBAL *)this + 6));
  }
}
