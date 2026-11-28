/*
 * XREFs of ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x18027E4C0
 * Callers:
 *     ?GestureDetected@CTileRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x1803443D0 (-GestureDetected@CTileRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18027E1B4 (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::GestureDetected(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  struct DirectUI::Element *TopLevel; // rax
  unsigned int v9; // ebp
  unsigned int v10; // esi
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  tagPOINT Points[2]; // [rsp+28h] [rbp-30h] BYREF

  *(_OWORD *)&Points[0].x = 0LL;
  *a6 = 1;
  TopLevel = DirectUI::Element::GetTopLevel(*(DirectUI::Element **)(a1 + 24));
  DUI_GetElementScreenBounds(TopLevel, Points);
  v9 = 0;
  LODWORD(v11) = a5 - Points[0].x;
  HIDWORD(v11) = HIDWORD(a5) - Points[0].y;
  if ( a2 <= 11 )
  {
    if ( a2 == 11 )
    {
LABEL_8:
      *(_BYTE *)(a1 + 32) = 1;
      goto LABEL_9;
    }
    if ( a2 )
    {
      if ( a2 != 7 )
      {
        if ( a2 != 8 )
        {
          if ( a2 != 9 )
          {
LABEL_7:
            *a6 = 0;
            return;
          }
          goto LABEL_19;
        }
        goto LABEL_17;
      }
      goto LABEL_8;
    }
LABEL_16:
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 16) + 192LL))(a1 - 16, v11);
    return;
  }
  if ( a2 > 13 )
  {
    if ( a2 == 14 )
    {
LABEL_19:
      if ( *(_BYTE *)(a1 + 33) )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 16) + 184LL))(a1 - 16, a1 + 44, 0LL);
      goto LABEL_18;
    }
    if ( a2 == 15 )
    {
LABEL_17:
      CRearrangeBehavior::CancelActiveRearrange((CRearrangeBehavior *)(a1 - 16));
LABEL_18:
      *(_BYTE *)(a1 + 32) = 0;
      return;
    }
    if ( (unsigned int)(a2 - 16) > 1 )
      goto LABEL_7;
    goto LABEL_16;
  }
LABEL_9:
  if ( !CRearrangeBehavior::s_fIsAnyOtherRearrangeActive )
  {
    if ( a2 == 13 )
    {
      v10 = 0;
    }
    else
    {
      v10 = 3;
      if ( a2 != 12 )
        v9 = 3;
    }
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)(a1 - 16) + 160LL))(a1 - 16, &v11, v9, v10);
  }
}
