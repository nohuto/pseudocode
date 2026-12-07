/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 * Callees:
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 *     GetEvalStateEx
 *     SetEvalStateEx
 */

__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  int v9; // ecx
  struct ICondition *v10; // rcx
  PCWSTR v11; // rax
  unsigned __int64 v12; // rcx
  int NextTextBlock; // ebx
  const unsigned __int16 *v14; // rcx
  int i; // esi
  struct _DPA *v16; // rcx
  int v17; // eax
  struct ICondition *Ptr; // rax
  struct ICondition *v19; // r14
  CGrep *v20; // rcx
  __int64 v21; // r8
  void *v22; // rcx
  __int64 v23; // rax
  __int64 result; // rax
  enum tagCONDITION_OPERATION v25; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-38h] BYREF
  struct _tagpropertykey v27; // [rsp+50h] [rbp-20h] BYREF

  *(struct tagSTAT_CHUNK *)((char *)this + 72) = *a2;
  v7 = 0;
  *((_QWORD *)this + 8) = 0LL;
  while ( 1 )
  {
    v8 = *((_QWORD *)a3 + 11);
    v9 = v8 ? *(_DWORD *)v8 : 0;
    if ( v7 >= v9 )
    {
      break;
    }
    v10 = *(struct ICondition **)(*(_QWORD *)(v8 + 8) + 8LL * v7);
    memset(&v27, 0, sizeof(v27));
    v25 = COP_IMPLICIT;
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v10, &v27, &v25, &propvarIn) >= 0 && IsPropVariantString(&propvarIn) )
    {
      v11 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      if ( v12 > *((_QWORD *)this + 8) )
      {
        *((_QWORD *)this + 8) = v12;
      }
    }
    PropVariantClear(&propvarIn);
    ++v7;
  }
  NextTextBlock = CGrep::_InitializeChunkBuffer(this);
  while ( !*(_DWORD *)a4 && !NextTextBlock )
  {
    NextTextBlock = CGrep::_GetNextTextBlock((struct IQueryContinue **)this);
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
      {
        NextTextBlock = 1;
      }
    }
    else
    {
      v14 = (const unsigned __int16 *)*((_QWORD *)this + 31);
      memset(&propvarIn, 0, sizeof(propvarIn));
      NextTextBlock = InitPropVariantFromString(v14, &propvarIn);
      if ( NextTextBlock >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          v16 = (struct _DPA *)*((_QWORD *)a3 + 11);
          v17 = v16 ? *(_DWORD *)v16 : 0;
          if ( i >= v17 || NextTextBlock < 0 || *(_DWORD *)a4 )
          {
            break;
          }
          Ptr = (struct ICondition *)DPA_GetPtr(v16, i);
          v25 = COP_IMPLICIT;
          v19 = Ptr;
          NextTextBlock = GetEvalStateEx(Ptr, (__int64)L"ES", (LONG *)&v25);
          if ( NextTextBlock >= 0 && v25 == COP_IMPLICIT )
          {
            v25 = COP_IMPLICIT;
            NextTextBlock = CGrep::_DoesTextPropertyMatchCondition(v20, v19, &propvarIn, a3, (int *)&v25);
            if ( NextTextBlock >= 0 )
            {
              if ( v25 )
              {
                v25 = COP_IMPLICIT;
                NextTextBlock = GetEvalStateEx(v19, (__int64)L"Negate", (LONG *)&v25);
                if ( NextTextBlock >= 0 )
                {
                  NextTextBlock = SetEvalStateEx(v19, (__int64)L"ES", (unsigned int)(v25 != COP_NOTEQUAL) + 1);
                  if ( NextTextBlock >= 0 )
                  {
                    NextTextBlock = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)a3, a4, v21);
                  }
                }
              }
            }
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  v22 = (void *)*((_QWORD *)this + 21);
  if ( v22 )
  {
    LocalFree(v22);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v23 = *((_QWORD *)this + 18);
  if ( v23 )
  {
    *((_QWORD *)this + 21) = v23;
    *((_QWORD *)this + 22) = *((_QWORD *)this + 19);
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  result = 0LL;
  if ( NextTextBlock < 0 )
  {
    return (unsigned int)NextTextBlock;
  }
  return result;
}
