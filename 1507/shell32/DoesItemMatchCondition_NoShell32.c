/*
 * XREFs of DoesItemMatchCondition_NoShell32 @ 0x18051B028
 * Callers:
 *     DoesPropertyMatchFilter @ 0x18051B114 (DoesPropertyMatchFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x180518E70 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180518F78 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180519228 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180519550 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall DoesItemMatchCondition_NoShell32(struct tagCONDITIONEVALINFO *a1, _DWORD *a2)
{
  int v2; // ebx
  HRESULT DoesItemMatchCondition; // edi
  int v5; // eax
  _DWORD v7[4]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v8[4]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v9; // [rsp+50h] [rbp-19h]
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  __int64 v12; // [rsp+70h] [rbp+7h]
  int v13; // [rsp+78h] [rbp+Fh]
  __int128 v14; // [rsp+80h] [rbp+17h]
  int v15; // [rsp+90h] [rbp+27h]

  v2 = 0;
  *a2 = 0;
  v8[0] = &CConditionEvaluator::`vftable';
  memset(&v8[1], 0, 24);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  DoesItemMatchCondition = CConditionEvaluator::Initialize((CConditionEvaluator *)v8, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)v8, (enum TRIBIT *)v7);
    if ( DoesItemMatchCondition >= 0 )
    {
      v5 = v7[0];
      if ( v7[0] )
      {
LABEL_6:
        LOBYTE(v2) = v5 == 1;
        *a2 = v2;
        goto LABEL_7;
      }
      DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v8);
      if ( DoesItemMatchCondition >= 0 )
      {
        HIDWORD(v12) = 1;
        CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)v8, (enum TRIBIT *)v7);
        v5 = v7[0];
        goto LABEL_6;
      }
    }
  }
LABEL_7:
  CConditionEvaluator::~CConditionEvaluator((CConditionEvaluator *)v8);
  return (unsigned int)DoesItemMatchCondition;
}
