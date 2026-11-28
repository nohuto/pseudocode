/*
 * XREFs of ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18027E820
 * Callers:
 *     ?MoveRearrange@CGroupRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1803051D0 (-MoveRearrange@CGroupRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?MoveRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180344490 (-MoveRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18034D7B0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x18027EEA4 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::MoveRearrange(CRearrangeBehavior *this, const struct tagPOINT *a2, char a3)
{
  float v5; // xmm8_4
  signed __int64 v6; // rax
  float v7; // xmm6_4
  float v8; // xmm6_4
  signed __int64 v9; // rax
  float v10; // xmm0_4
  __int64 v11; // rax
  _BYTE v12[8]; // [rsp+28h] [rbp-19h] BYREF
  __int64 v13; // [rsp+30h] [rbp-11h]
  __int64 v14; // [rsp+48h] [rbp+7h]
  struct tagPOINT v15; // [rsp+50h] [rbp+Fh]
  char v16; // [rsp+58h] [rbp+17h]
  char v17; // [rsp+59h] [rbp+18h]
  __int64 v18; // [rsp+60h] [rbp+1Fh]
  int v19; // [rsp+68h] [rbp+27h]
  __int64 v20; // [rsp+A8h] [rbp+67h] BYREF

  *(struct tagPOINT *)((char *)this + 60) = *a2;
  *((_BYTE *)this + 111) = a3;
  CRearrangeBehavior::_CheckForAutoScroll(this, a2);
  if ( !*((_BYTE *)this + 50) && *((_BYTE *)this + 111) )
  {
    (*(void (__fastcall **)(CRearrangeBehavior *, __int64 *, _QWORD))(*(_QWORD *)this + 208LL))(
      this,
      &v20,
      *((_QWORD *)this + 5));
    v5 = (float)((HIDWORD(v20) - *((_DWORD *)this + 29)) * (HIDWORD(v20) - *((_DWORD *)this + 29))
               + (v20 - *((_DWORD *)this + 28)) * (v20 - *((_DWORD *)this + 28)));
    v6 = GetTickCount64() - *((unsigned int *)this + 30);
    v7 = (float)(int)v6;
    if ( v6 < 0 )
      v7 = v7 + 1.8446744e19;
    v8 = v7 * 0.40000001;
    v9 = GetTickCount64() - *((unsigned int *)this + 30);
    v10 = (float)(int)v9;
    if ( v9 < 0 )
      v10 = v10 + 1.8446744e19;
    if ( (float)((float)(v10 * 0.40000001) * v8) <= v5
      || (*(unsigned __int8 (__fastcall **)(CRearrangeBehavior *, const struct tagPOINT *))(*(_QWORD *)this + 216LL))(
           this,
           a2) )
    {
      *((_BYTE *)this + 124) = 1;
    }
    else
    {
      v13 = RearrangeEvent::Rearrange;
      v18 = *((_QWORD *)this + 5);
      v14 = v20;
      v15 = *a2;
      v17 = *((_BYTE *)this + 48);
      v11 = *(_QWORD *)this;
      v16 = 0;
      v19 = 4;
      (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v11 + 200))(this, v12);
    }
    *((_QWORD *)this + 14) = v20;
  }
  *((_DWORD *)this + 30) = GetTickCount64();
}
