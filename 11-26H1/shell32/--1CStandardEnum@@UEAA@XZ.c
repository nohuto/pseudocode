/*
 * XREFs of ??1CStandardEnum@@UEAA@XZ @ 0x180540324
 * Callers:
 *     ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x1805403B0 (--_ECStandardEnum@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x1805406C0 (-Release@CStandardEnum@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
