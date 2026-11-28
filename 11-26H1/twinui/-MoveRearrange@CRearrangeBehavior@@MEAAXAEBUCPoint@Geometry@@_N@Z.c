/*
 * XREFs of ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18024FD80
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18025A450 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x180250728 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRearrangeBehavior::MoveRearrange(CRearrangeBehavior *this, const struct tagPOINT *a2, char a3)
{
  int v5; // r15d
  int v6; // r14d
  ULONGLONG TickCount64; // rax
  __int64 v8; // rcx
  float v9; // xmm6_4
  ULONGLONG v10; // rax
  float v11; // xmm6_4
  __int64 v12; // rbx
  ULONGLONG v13; // rax
  int v14; // ecx
  float v15; // xmm0_4
  ULONGLONG v16; // rax
  __int64 v17; // rax
  _BYTE v18[8]; // [rsp+28h] [rbp-29h] BYREF
  void *v19; // [rsp+30h] [rbp-21h]
  __int64 v20; // [rsp+48h] [rbp-9h]
  struct tagPOINT v21; // [rsp+50h] [rbp-1h]
  char v22; // [rsp+58h] [rbp+7h]
  char v23; // [rsp+59h] [rbp+8h]
  __int64 v24; // [rsp+60h] [rbp+Fh]
  int v25; // [rsp+68h] [rbp+17h]
  __int64 v26; // [rsp+B8h] [rbp+67h] BYREF

  *(struct tagPOINT *)((char *)this + 60) = *a2;
  *((_BYTE *)this + 111) = a3;
  CRearrangeBehavior::_CheckForAutoScroll(this, a2);
  if ( !*((_BYTE *)this + 50) && *((_BYTE *)this + 111) )
  {
    (*(void (__fastcall **)(CRearrangeBehavior *, __int64 *, _QWORD))(*(_QWORD *)this + 208LL))(
      this,
      &v26,
      *((_QWORD *)this + 5));
    v5 = v26 - *((_DWORD *)this + 28);
    v6 = HIDWORD(v26) - *((_DWORD *)this + 29);
    TickCount64 = GetTickCount64();
    v8 = TickCount64 - *((_QWORD *)this + 15);
    if ( v8 < 0 )
    {
      v10 = v8 & 1 | ((TickCount64 - *((_QWORD *)this + 15)) >> 1);
      v9 = (float)(int)v10 + (float)(int)v10;
    }
    else
    {
      v9 = (float)(int)v8;
    }
    v11 = v9 * 0.40000001;
    v12 = *((_QWORD *)this + 15);
    v13 = GetTickCount64();
    v14 = v13 - v12;
    if ( (__int64)(v13 - v12) < 0 )
    {
      v16 = v14 & 1 | ((v13 - v12) >> 1);
      v15 = (float)(int)v16 + (float)(int)v16;
    }
    else
    {
      v15 = (float)v14;
    }
    if ( (float)((float)(v15 * 0.40000001) * v11) <= (float)(v5 * v5 + v6 * v6)
      || (*(unsigned __int8 (__fastcall **)(CRearrangeBehavior *, const struct tagPOINT *))(*(_QWORD *)this + 216LL))(
           this,
           a2) )
    {
      *((_BYTE *)this + 128) = 1;
    }
    else
    {
      v19 = RearrangeEvent::Rearrange;
      v24 = *((_QWORD *)this + 5);
      v20 = v26;
      v21 = *a2;
      v23 = *((_BYTE *)this + 48);
      v17 = *(_QWORD *)this;
      v22 = 0;
      v25 = 4;
      (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v17 + 200))(this, v18);
    }
    *((_QWORD *)this + 14) = v26;
  }
  *((_QWORD *)this + 15) = GetTickCount64();
}
