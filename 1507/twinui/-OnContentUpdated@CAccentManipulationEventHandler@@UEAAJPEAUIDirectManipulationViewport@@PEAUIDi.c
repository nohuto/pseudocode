/*
 * XREFs of ?OnContentUpdated@CAccentManipulationEventHandler@@UEAAJPEAUIDirectManipulationViewport@@PEAUIDirectManipulationContent@@@Z @ 0x180298B90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnPanX@CAccentBackground@@QEAA_NM@Z @ 0x180299078 (-OnPanX@CAccentBackground@@QEAA_NM@Z.c)
 *     ?OnPanY@CAccentBackground@@QEAA_NM@Z @ 0x180299108 (-OnPanY@CAccentBackground@@QEAA_NM@Z.c)
 */

__int64 __fastcall CAccentManipulationEventHandler::OnContentUpdated(
        CAccentManipulationEventHandler *this,
        struct IDirectManipulationViewport *a2,
        struct IDirectManipulationContent *a3)
{
  int v6; // r12d
  struct IDirectManipulationContent *v7; // rsi
  float v8; // xmm0_4
  __int32 v9; // r15d
  int v10; // eax
  __int64 v11; // rax
  int v12; // esi
  CAccentBackground *v13; // rcx
  struct IDirectManipulationContent *v15; // [rsp+20h] [rbp-50h] BYREF
  RECT rc1; // [rsp+28h] [rbp-48h] BYREF
  __int128 v17; // [rsp+38h] [rbp-38h] BYREF
  float v18[6]; // [rsp+48h] [rbp-28h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct IDirectManipulationViewport *, GUID *, struct IDirectManipulationContent **))(*(_QWORD *)a2 + 128LL))(
         a2,
         &GUID_b89962cb_3d89_442b_bb58_5098fa0f9f16,
         &v15);
  if ( v6 >= 0 )
  {
    v7 = v15;
    if ( a3 == v15 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IDirectManipulationContent *, float *, __int64))(*(_QWORD *)a3 + 64LL))(
             a3,
             v18,
             6LL);
      if ( v6 >= 0 )
      {
        v8 = v18[0];
        v9 = (int)v18[4];
        *((_BYTE *)this + 64) = v18[0] != *((float *)this + 17);
        *((float *)this + 17) = v8;
        if ( (*(int (__fastcall **)(struct IDirectManipulationContent *, RECT *))(*(_QWORD *)a3 + 24LL))(a3, &rc1) >= 0 )
        {
          if ( EqualRect(&rc1, (const RECT *)((char *)this + 72)) )
          {
            if ( !*((_BYTE *)this + 64) )
            {
              v10 = *((_DWORD *)this + 10) - v9;
              if ( v10 )
              {
                if ( *((_QWORD *)this + 7) )
                  CAccentBackground::OnPanX(
                    *((CAccentBackground **)this + 4),
                    COERCE_FLOAT(COERCE_UNSIGNED_INT((float)v10) ^ _xmm));
              }
            }
          }
          CopyRect((LPRECT)((char *)this + 72), &rc1);
        }
        v11 = *(_QWORD *)a2;
        v17 = 0LL;
        v12 = (int)(float)(v18[5] + 0.5);
        if ( (*(int (__fastcall **)(struct IDirectManipulationViewport *, __int128 *))(v11 + 88))(a2, &v17) >= 0
          && !DWORD1(v17)
          && (!v12 || *((_DWORD *)this + 11) != v12)
          && !*((_BYTE *)this + 64)
          && *((float *)this + 17) == 1.0 )
        {
          v13 = (CAccentBackground *)*((_QWORD *)this + 4);
          *((_DWORD *)this + 11) = v12;
          CAccentBackground::OnPanY(v13, (float)v12);
        }
        _InterlockedExchange((volatile __int32 *)this + 10, v9);
      }
      v7 = v15;
    }
    (*(void (__fastcall **)(struct IDirectManipulationContent *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
