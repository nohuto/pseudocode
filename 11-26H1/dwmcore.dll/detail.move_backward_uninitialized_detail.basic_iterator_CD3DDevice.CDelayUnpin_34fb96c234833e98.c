/*
 * XREFs of ??$move_backward_uninitialized@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@detail@@YAXV?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVUnpinTarget@CDelayUnpin@CD3DDevice@@_K0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall detail::move_backward_uninitialized<detail::basic_iterator<CD3DDevice::CDelayUnpin::UnpinTarget>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax

  if ( *a2 != *a1 )
  {
    v4 = *a3;
    v5 = *a2 - 16;
    *a2 = v5;
    if ( v4 )
    {
      while ( 1 )
      {
        v6 = a3[2];
        if ( !v6 )
        {
          break;
        }
        v7 = v6 - 1;
        a3[2] = v7;
        if ( v7 >= a3[1] )
        {
          break;
        }
        v8 = 2 * v7;
        *(_QWORD *)(v4 + 8 * v8) = *(_QWORD *)v5;
        *(_DWORD *)(v4 + 8 * v8 + 8) = *(_DWORD *)(v5 + 8);
        result = *(unsigned int *)(v5 + 12);
        *(_DWORD *)(v4 + 8 * v8 + 12) = result;
        if ( *a2 == *a1 )
        {
          return result;
        }
        v5 = *a2 - 16;
        *a2 = v5;
      }
    }
    _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
  }
  return result;
}
