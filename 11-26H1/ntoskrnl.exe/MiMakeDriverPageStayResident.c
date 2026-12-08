/*
 * XREFs of MiMakeDriverPageStayResident
 * Callers:
 *     MiMakeDriverPagesPrivate
 *     MiProtectDriverSectionPte
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetWsleContents
 *     MiRemoveSystemImagePage
 */

void __fastcall MiMakeDriverPageStayResident(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r9
  const signed __int64 *v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r10
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = a3 - *(_QWORD *)(a1 + 48);
  v6 = *(const signed __int64 **)(a1 + 312);
  v7 = (unsigned int)(v4 >> 12);
  if ( !_bittest64(v6, v7) )
  {
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
    *((_BYTE *)v6 + v8) |= 1 << (v7 & 7);
    if ( (MiGetWsleContents(v8, a3) & 0xF) != 9 )
    {
      v10 = (_QWORD *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v11 = 48 * ((*v10 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v12.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v12);
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      MiRemoveSystemImagePage(a2, (__int64)v10, v11);
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
}
