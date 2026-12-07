/*
 * XREFs of _lambda_cfa85ae072c89c165dff36c328ecf84d_::operator()
 * Callers:
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

_QWORD **__fastcall lambda_cfa85ae072c89c165dff36c328ecf84d_::operator()(_QWORD **a1)
{
  _QWORD **result; // rax
  _QWORD *v3; // rdx
  __int64 v4; // rax
  _QWORD *v5; // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rbx

  while ( 1 )
  {
    result = (_QWORD **)*a1;
    v3 = (_QWORD *)**a1;
    if ( v3 == *a1 )
    {
      break;
    }
    v4 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    v6 = (void (__fastcall ***)(_QWORD, __int64))(v3 - 1);
    *(_QWORD *)(v4 + 8) = v5;
    (*(void (__fastcall **)(_QWORD *))(*(v3 - 1) + 56LL))(v3 - 1);
    if ( v6 )
    {
      (**v6)(v6, 1LL);
    }
  }
  return result;
}
