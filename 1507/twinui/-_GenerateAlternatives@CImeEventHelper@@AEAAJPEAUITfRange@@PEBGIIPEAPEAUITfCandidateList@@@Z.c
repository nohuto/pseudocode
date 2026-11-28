/*
 * XREFs of ?_GenerateAlternatives@CImeEventHelper@@AEAAJPEAUITfRange@@PEBGIIPEAPEAUITfCandidateList@@@Z @ 0x180568AFC
 * Callers:
 *     ?UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z @ 0x180567F20 (-UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ @ 0x1805675E8 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CImeEventHelper::_GenerateAlternatives(
        CImeEventHelper *this,
        struct ITfRange *a2,
        const unsigned __int16 *a3,
        int a4,
        UINT ui,
        struct ITfCandidateList **a6)
{
  struct ITfCandidateList **v6; // rsi
  __int64 v8; // r14
  int v9; // ebx
  OLECHAR *v10; // r14
  struct ITfCandidateList **v11; // rbp
  int v12; // eax
  OLECHAR *v14; // [rsp+40h] [rbp+8h] BYREF

  v6 = a6;
  *a6 = 0LL;
  v8 = *((_QWORD *)this + 15);
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, struct ITfRange *, struct ITfCandidateList **))(*(_QWORD *)v8 + 32LL))(
           *((_QWORD *)this + 15),
           a2,
           v6);
    if ( v9 >= 0 && !*v6 )
      return (unsigned int)-2147319765;
  }
  else if ( *((_QWORD *)this + 14) )
  {
    v14 = 0LL;
    v10 = SysAllocStringLen((const OLECHAR *)&a3[a4], ui);
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v14);
    v14 = v10;
    if ( v10 )
    {
      a6 = 0LL;
      v11 = (struct ITfCandidateList **)SysAllocString(&pszStr1);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release((OLECHAR **)&a6);
      a6 = v11;
      if ( v11 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, struct ITfCandidateList **, struct ITfCandidateList **))(**((_QWORD **)this + 14) + 32LL))(
                *((_QWORD *)this + 14),
                v10,
                v11,
                v6);
        v9 = v12;
        if ( v12 >= 0 )
        {
          if ( !*v6 )
            v12 = -2147319765;
          v9 = v12;
        }
      }
      else
      {
        v9 = -2147024882;
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release((OLECHAR **)&a6);
    }
    else
    {
      v9 = -2147024882;
    }
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v14);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
