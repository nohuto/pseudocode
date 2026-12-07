/*
 * XREFs of ?HMAllocateIsolatedType@@YAPEAXE_K@Z
 * Callers:
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KW4HM_OBJ_CREATE_FLAGS@@E@Z
 * Callees:
 *     ??$UserAllocateIsolatedType@U_CALLPROCDATA@@@@YAPEAU_CALLPROCDATA@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagBWND@@@@YAPEAUtagBWND@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagCURSOR@@@@YAPEAUtagCURSOR@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagDDECONV@@@@YAPEAUtagDDECONV@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagEVENTHOOK@@@@YAPEAUtagEVENTHOOK@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagHID_POINTER_DEVICE_INFO@@@@YAPEAUtagHID_POINTER_DEVICE_INFO@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagHOOK@@@@YAPEAUtagHOOK@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagIMC@@@@YAPEAUtagIMC@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagKBDFILE@@@@YAPEAUtagKBDFILE@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagKL@@@@YAPEAUtagKL@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagMENU@@@@YAPEAUtagMENU@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagMONITOR@@@@YAPEAUtagMONITOR@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagSMWP@@@@YAPEAUtagSMWP@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagSVR_INSTANCE_INFO@@@@YAPEAUtagSVR_INSTANCE_INFO@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagTIMER@@@@YAPEAUtagTIMER@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagUMENU@@@@YAPEAUtagUMENU@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagWND@@@@YAPEAUtagWND@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagXSTATE@@@@YAPEAUtagXSTATE@@_K@Z
 */

_OWORD *__fastcall HMAllocateIsolatedType(unsigned __int8 a1, ULONG_PTR a2)
{
  __int64 v2; // r8
  __int64 v4; // r8

  if ( a1 > 0xCu )
  {
    switch ( a1 )
    {
      case 0xDu:
        return (_OWORD *)UserAllocateIsolatedType<tagKL>(a2, a2, (unsigned int)a1 - 13);
      case 0xEu:
        return (_OWORD *)UserAllocateIsolatedType<tagKBDFILE>(a2, a2, (unsigned int)a1 - 14);
      case 0xFu:
        return (_OWORD *)UserAllocateIsolatedType<tagEVENTHOOK>(a2, a2, (unsigned int)a1 - 15);
      case 0x10u:
        return (_OWORD *)UserAllocateIsolatedType<tagTIMER>(a2, a2, (unsigned int)a1 - 16);
      case 0x11u:
        return (_OWORD *)UserAllocateIsolatedType<tagIMC>(a2, a2, (unsigned int)a1 - 17);
      case 0x16u:
        return (_OWORD *)UserAllocateIsolatedType<tagHID_POINTER_DEVICE_INFO>(a2, a2, (unsigned int)a1 - 22);
      default:
        v4 = (unsigned int)a1 - 23;
        if ( a1 == 23 )
        {
          return (_OWORD *)UserAllocateIsolatedType<tagBWND>(a2, a2, v4);
        }
        else
        {
          if ( a1 != 24 )
          {
            goto LABEL_30;
          }
          return (_OWORD *)UserAllocateIsolatedType<tagUMENU>(a2, a2, v4);
        }
    }
  }
  else
  {
    switch ( a1 )
    {
      case 0xCu:
        return (_OWORD *)UserAllocateIsolatedType<tagMONITOR>(a2, a2, a1);
      case 1u:
        return (_OWORD *)UserAllocateIsolatedType<tagWND>(a2, a2, (unsigned int)a1 - 1);
      case 2u:
        return (_OWORD *)UserAllocateIsolatedType<tagMENU>(a2, a2, (unsigned int)a1 - 2);
      case 3u:
        return (_OWORD *)UserAllocateIsolatedType<tagCURSOR>(a2, a2, (unsigned int)a1 - 3);
      case 4u:
        return UserAllocateIsolatedType<tagSMWP>(a2, a2, (unsigned int)a1 - 4);
      case 5u:
        return (_OWORD *)UserAllocateIsolatedType<tagHOOK>(a2, a2, (unsigned int)a1 - 5);
      case 7u:
        return (_OWORD *)UserAllocateIsolatedType<_CALLPROCDATA>(a2, a2, (unsigned int)a1 - 7);
      case 9u:
        return (_OWORD *)UserAllocateIsolatedType<tagSVR_INSTANCE_INFO>(a2, a2, (unsigned int)a1 - 9);
      default:
        v2 = (unsigned int)a1 - 10;
        if ( a1 != 10 )
        {
          if ( a1 == 11 )
          {
            return (_OWORD *)UserAllocateIsolatedType<tagXSTATE>(a2, a2, v2);
          }
LABEL_30:
          KeBugCheckEx(0x164u, 0x20uLL, a1, 0LL, 0LL);
        }
        return (_OWORD *)UserAllocateIsolatedType<tagDDECONV>(a2, a2, v2);
    }
  }
}
