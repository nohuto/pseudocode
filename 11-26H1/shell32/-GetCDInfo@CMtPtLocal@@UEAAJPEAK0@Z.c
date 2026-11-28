/*
 * XREFs of ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x1801C3730
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801CBC8C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetCDInfo(CMtPtLocal *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int v6; // ebx

  *a2 = 0;
  *a3 = 0;
  v6 = -2147467259;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    if ( CMtPtLocal::CanUseVolume(this) )
      return (unsigned int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), a2, a3);
    else
      return 1;
  }
  return v6;
}
