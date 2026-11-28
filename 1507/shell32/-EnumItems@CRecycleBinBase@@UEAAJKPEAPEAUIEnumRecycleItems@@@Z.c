/*
 * XREFs of ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x1804581C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180035534 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x180458C10 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinBase::EnumItems(CRecycleBinBase *this, __int64 a2, struct IEnumRecycleItems **a3)
{
  int v4; // ebp
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v4 = a2;
  v6 = CRecycleBinBase::_ValidateRecycleBin(this, a2, (unsigned __int64)a3);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = DirectUI::HAllocAndZero((DirectUI *)0x28);
    v8 = v7;
    if ( v7 )
    {
      v7[4] = -1LL;
      *v7 = &CRecycleBinBaseEnum::`vftable';
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = this;
      *((_DWORD *)v7 + 6) = v4;
      _InterlockedIncrement((volatile signed __int32 *)this + 37);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_18062F2A0, &GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)a3);
      CRecycleBinBaseEnum::Release((CRecycleBinBaseEnum *)v8);
    }
  }
  return (unsigned int)v6;
}
