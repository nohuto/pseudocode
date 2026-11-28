/*
 * XREFs of ?get_token@cancellation_token_source@pplx@@QEBA?AVcancellation_token@2@XZ @ 0x18010BC20
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x18010A300 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall pplx::cancellation_token_source::get_token(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *a1;
  if ( *a1 == 2 )
    v2 = 0LL;
  *a2 = v2;
  if ( v2 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 8), 1u);
  return a2;
}
