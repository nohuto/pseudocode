/*
 * XREFs of wistd::__function::__func__lambda_8702da61b4d53ee596c10c79c9d4b0ca__void___cdecl(CreativeFramework::Triggers::WnfContentIdPathData_const_&)_::operator() @ 0x1801FFE90
 * Callers:
 *     <none>
 * Callees:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180201E88 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_8702da61b4d53ee596c10c79c9d4b0ca__void___cdecl_CreativeFramework::Triggers::WnfContentIdPathData_const____::operator()(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v2; // rcx
  _OWORD *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _BYTE v12[1032]; // [rsp+20h] [rbp-408h] BYREF

  v2 = 8LL;
  v3 = v12;
  do
  {
    v4 = a2[1];
    *v3 = *a2;
    v5 = a2[2];
    v3[1] = v4;
    v6 = a2[3];
    v3[2] = v5;
    v7 = a2[4];
    v3[3] = v6;
    v8 = a2[5];
    v3[4] = v7;
    v9 = a2[6];
    v3[5] = v8;
    v10 = a2[7];
    a2 += 8;
    v3[6] = v9;
    v3 += 8;
    *(v3 - 1) = v10;
    --v2;
  }
  while ( v2 );
  return NotificationSLBubbleStateChangedCallback(v12, a2, 128LL);
}
