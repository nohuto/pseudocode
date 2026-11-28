/*
 * XREFs of ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1804A836C
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801C5E10 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     HIDA_GetCount @ 0x18022F1E8 (HIDA_GetCount.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateProgressBar(CFilePropSheetPage *this)
{
  __int64 v1; // rdi
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, __int64, __int64); // rsi
  __int64 v7; // r8
  unsigned int Count; // eax

  v1 = *((_QWORD *)this + 6);
  result = 2147942487LL;
  if ( v1 )
  {
    v4 = (unsigned int)++*((_DWORD *)this + 355);
    if ( *((_DWORD *)this + 337) == *((_DWORD *)this + 330) && *((_DWORD *)this + 338) == *((_DWORD *)this + 331) )
    {
      v5 = *((_QWORD *)this + 161);
      v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v1 + 64LL);
      if ( *((_DWORD *)this + 324) )
      {
        v7 = (unsigned int)(*(_DWORD *)(v5 + 32) + *(_DWORD *)(v5 + 36));
      }
      else
      {
        Count = HIDA_GetCount(*(HGLOBAL *)(v5 + 640));
        v4 = *((unsigned int *)this + 355);
        v7 = Count;
      }
      return v6(v1, v4, v7);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 72LL))(
               v1,
               *((_QWORD *)this + 7),
               *(_QWORD *)(*((_QWORD *)this + 161) + 664LL));
    }
  }
  return result;
}
