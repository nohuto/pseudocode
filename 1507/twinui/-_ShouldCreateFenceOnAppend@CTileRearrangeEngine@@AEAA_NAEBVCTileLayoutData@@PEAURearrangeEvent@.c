/*
 * XREFs of ?_ShouldCreateFenceOnAppend@CTileRearrangeEngine@@AEAA_NAEBVCTileLayoutData@@PEAURearrangeEvent@@@Z @ 0x1802FB890
 * Callers:
 *     ?_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E7C (-_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CTileRearrangeEngine::_ShouldCreateFenceOnAppend(
        CTileRearrangeEngine *this,
        const struct CTileLayoutData *a2,
        struct RearrangeEvent *a3)
{
  __int64 v3; // rdi
  char v4; // r14
  __int64 v7; // rdi
  unsigned int v9; // [rsp+30h] [rbp-89h] BYREF
  struct tagPOINT v10; // [rsp+38h] [rbp-81h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-79h] BYREF
  __int64 v12; // [rsp+48h] [rbp-71h]
  __int64 v13; // [rsp+50h] [rbp-69h]
  int v14; // [rsp+58h] [rbp-61h]
  int v15; // [rsp+5Ch] [rbp-5Dh]
  int v16; // [rsp+60h] [rbp-59h]
  int v17; // [rsp+64h] [rbp-55h]
  int v18; // [rsp+68h] [rbp-51h]
  int v19; // [rsp+6Ch] [rbp-4Dh]
  __int64 v20; // [rsp+70h] [rbp-49h]
  int v21; // [rsp+78h] [rbp-41h] BYREF
  __int64 v22; // [rsp+80h] [rbp-39h]
  __int64 v23; // [rsp+88h] [rbp-31h]
  int v24; // [rsp+90h] [rbp-29h]
  int v25; // [rsp+94h] [rbp-25h]
  int v26; // [rsp+98h] [rbp-21h]
  int v27; // [rsp+9Ch] [rbp-1Dh]
  int v28; // [rsp+A0h] [rbp-19h]
  int v29; // [rsp+A4h] [rbp-15h]
  __int64 v30; // [rsp+A8h] [rbp-11h]
  __int128 v31; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v32; // [rsp+C0h] [rbp+7h] BYREF

  v3 = *((_QWORD *)this + 28);
  v4 = 0;
  v21 = 0;
  v9 = -1;
  v26 = -1;
  v27 = -1;
  v25 = 1;
  v29 = 1;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  v28 = 0;
  v30 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(
         v3,
         *((_QWORD *)a2 + 1),
         1LL,
         &v9) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *, _QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
         *((_QWORD *)this + 28),
         v9,
         1LL,
         &v21,
         0LL,
         0LL) >= 0
    && v24 == 3 )
  {
    v7 = *((_QWORD *)this + 28);
    v16 = -1;
    v17 = -1;
    v10 = (struct tagPOINT)*((_QWORD *)a3 + 4);
    v31 = 0LL;
    v11 = 0;
    v32 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0;
    v15 = 1;
    v18 = 0;
    v19 = 1;
    v20 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 448LL))(
           v7,
           v9,
           0LL,
           0LL,
           &v31) >= 0
      && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 28) + 464LL))(
           *((_QWORD *)this + 28),
           v9,
           0LL,
           &v11) >= 0
      && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int128 *, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
           *((_QWORD *)this + 28),
           v11,
           2LL,
           0LL,
           &v32,
           0LL) >= 0
      && (*(int (__fastcall **)(_QWORD, struct tagPOINT *))(**((_QWORD **)this + 3) + 224LL))(
           *((_QWORD *)this + 3),
           &v10) >= 0
      && (!(_DWORD)v32 && !Geometry::CRect::Contains((Geometry::CRect *)&v31, &v10) || v10.y > SHIDWORD(v31)) )
    {
      return 1;
    }
  }
  return v4;
}
