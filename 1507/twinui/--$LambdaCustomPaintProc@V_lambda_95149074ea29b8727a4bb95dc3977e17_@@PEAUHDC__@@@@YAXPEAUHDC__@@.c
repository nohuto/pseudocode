/*
 * XREFs of ??$LambdaCustomPaintProc@V_lambda_95149074ea29b8727a4bb95dc3977e17_@@PEAUHDC__@@@@YAXPEAUHDC__@@AEBUtagSIZE@@_J@Z @ 0x1804D3000
 * Callers:
 *     <none>
 * Callees:
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUtagRECT@@1W4DEVICE_SCALE_FACTOR@@@Z @ 0x1804C5E8C (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUtagRECT@@1W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

void __fastcall LambdaCustomPaintProc<_lambda_95149074ea29b8727a4bb95dc3977e17_,HDC__ *>(
        HDC a1,
        LONG *a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  LONG v3; // eax
  enum DEVICE_SCALE_FACTOR v4; // r9d
  struct tagRECT v5; // [rsp+20h] [rbp-28h] BYREF
  struct tagRECT v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = a2[1];
  v5.right = *a2;
  v6.right = v5.right;
  v4 = *a3;
  *(_QWORD *)&v5.left = 0LL;
  *(_QWORD *)&v6.left = 0LL;
  v5.bottom = v3;
  v6.bottom = v3;
  JointDivider_Paint(a1, &v6, &v5, v4);
}
