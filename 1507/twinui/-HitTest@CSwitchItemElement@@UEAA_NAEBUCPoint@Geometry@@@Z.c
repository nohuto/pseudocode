/*
 * XREFs of ?HitTest@CSwitchItemElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180392FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z @ 0x1801BBCA0 (-_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z.c)
 */

_BOOL8 __fastcall CSwitchItemElement::HitTest(CSwitchItemElement *this, struct tagPOINT *a2)
{
  int v4; // r8d
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v8; // r9d
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  _DWORD *v12; // rax
  int v14[4]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF
  struct tagPOINT v17; // [rsp+70h] [rbp+20h] BYREF
  char v18; // [rsp+78h] [rbp+28h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  *(_OWORD *)v14 = 0LL;
  CSwitchItemElement::_GetLayoutRects(
    this,
    (struct Geometry::CRect *)&v16,
    (struct Geometry::CRect *)&v15,
    (struct Geometry::CRect *)v14);
  v4 = HIDWORD(v16);
  v5 = HIDWORD(v15);
  v6 = DWORD2(v15);
  if ( v14[3] > SHIDWORD(v15) )
    v5 = v14[3];
  v7 = DWORD1(v15);
  if ( v14[2] > SDWORD2(v15) )
    v6 = v14[2];
  v8 = v15;
  if ( v14[1] < SDWORD1(v15) )
    v7 = v14[1];
  if ( v14[0] < (int)v15 )
    v8 = v14[0];
  if ( v5 > SHIDWORD(v16) )
    v4 = v5;
  v9 = DWORD2(v16);
  HIDWORD(v16) = v4;
  if ( v6 > SDWORD2(v16) )
    v9 = v6;
  v10 = DWORD1(v16);
  DWORD2(v16) = v9;
  if ( v7 < SDWORD1(v16) )
    v10 = v7;
  v11 = v16;
  DWORD1(v16) = v10;
  if ( v8 < (int)v16 )
    v11 = v8;
  LODWORD(v16) = v11;
  v12 = (_DWORD *)(*(__int64 (__fastcall **)(CSwitchItemElement *, char *))(*(_QWORD *)this + 120LL))(this, &v18);
  v17 = *a2;
  v17.x += *v12;
  v17.y += v12[1];
  return Geometry::CRect::Contains((Geometry::CRect *)&v16, &v17);
}
