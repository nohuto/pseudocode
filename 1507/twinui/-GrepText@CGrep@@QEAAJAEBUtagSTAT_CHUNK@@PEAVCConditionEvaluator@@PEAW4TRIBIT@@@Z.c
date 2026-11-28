/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18052AA5C
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18051F838 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18027F66C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18052AD14 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18052AEF8 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18052B00C (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180531660 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180532118 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     GetEvalStateEx @ 0x1805341C4 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x18053433C (SetEvalStateEx.c)
 *     DPA_GetPtr @ 0x1805370C0 (DPA_GetPtr.c)
 */

__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  int v7; // ebx
  __int64 v8; // rsi
  _DWORD *v9; // rax
  int v10; // eax
  struct ICondition *v11; // rcx
  PCWSTR v12; // rax
  unsigned __int64 v13; // rcx
  int inited; // ebx
  int NextTextBlock; // eax
  int i; // esi
  _DWORD *v17; // rax
  int v18; // eax
  struct ICondition *Ptr; // r14
  CGrep *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rax
  enum tagCONDITION_OPERATION v24; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+34h] [rbp-4Ch] BYREF
  int v26; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v28; // [rsp+58h] [rbp-28h] BYREF

  *(struct tagSTAT_CHUNK *)((char *)this + 72) = *a2;
  v7 = 0;
  v8 = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  while ( 1 )
  {
    v9 = (_DWORD *)*((_QWORD *)a3 + 11);
    v10 = v9 ? *v9 : 0;
    if ( v7 >= v10 )
      break;
    v11 = *(struct ICondition **)(v8 + *(_QWORD *)(*((_QWORD *)a3 + 11) + 8LL));
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v11, &v28, &v24, &propvarIn) >= 0 && PropVariantToStringWithDefault(&propvarIn, 0LL) )
    {
      v12 = PropVariantToStringWithDefault(&propvarIn, &pszStr1);
      v13 = -1LL;
      do
        ++v13;
      while ( v12[v13] );
      if ( v13 > *((_QWORD *)this + 8) )
        *((_QWORD *)this + 8) = v13;
    }
    PropVariantClear(&propvarIn);
    ++v7;
    v8 += 8LL;
  }
  inited = CGrep::_InitializeChunkBuffer(this);
  while ( !*(_DWORD *)a4 && !inited )
  {
    NextTextBlock = CGrep::_GetNextTextBlock(this);
    inited = NextTextBlock;
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
        inited = 1;
    }
    else
    {
      inited = InitPropVariantFromString(*((const unsigned __int16 **)this + 31), &propvarIn);
      if ( inited >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          v17 = (_DWORD *)*((_QWORD *)a3 + 11);
          v18 = v17 ? *v17 : 0;
          if ( i >= v18 || inited < 0 || *(_DWORD *)a4 )
            break;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(*((HDPA *)a3 + 11), i);
          inited = GetEvalStateEx(Ptr, L"ES", &v25);
          if ( inited >= 0 && !v25 )
          {
            inited = CGrep::_DoesTextPropertyMatchCondition(v20, Ptr, &propvarIn, a3, &v26);
            if ( inited >= 0 )
            {
              if ( v26 )
              {
                inited = GetEvalStateEx(Ptr, L"Negate", &v24);
                if ( inited >= 0 )
                {
                  inited = SetEvalStateEx(Ptr, L"ES", (unsigned int)(v24 != COP_NOTEQUAL) + 1);
                  if ( inited >= 0 )
                    inited = CConditionEvaluator::DoesItemMatchCondition(a3, a4);
                }
              }
            }
          }
        }
        PropVariantClear_0(&propvarIn);
      }
    }
  }
  v21 = (void *)*((_QWORD *)this + 21);
  if ( v21 )
  {
    LocalFree_0(v21);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v22 = *((_QWORD *)this + 18);
  if ( v22 )
  {
    *((_QWORD *)this + 22) = *((_QWORD *)this + 19);
    *((_QWORD *)this + 21) = v22;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( inited >= 0 )
    return 0;
  return (unsigned int)inited;
}
