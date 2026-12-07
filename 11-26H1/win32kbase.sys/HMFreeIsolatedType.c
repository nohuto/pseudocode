/*
 * XREFs of ?HMFreeIsolatedType@@YAXEPEAX@Z
 * Callers:
 *     ?HMFreeUserOrIsolatedType@@YAXW4HM_OBJ_CREATE_FLAGS@@EPEAX@Z
 * Callees:
 *     ?Free@?$CTypeIsolation@$0BAAA@$0EA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BAAA@$0IA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BFAAA@$0FCA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0DAAA@$0DA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0DAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0EAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall HMFreeIsolatedType(__int64 a1, _OWORD *a2)
{
  __int64 v3; // r8
  __int64 *v4; // rcx
  __int64 *v5; // rcx
  __int64 *v6; // rcx
  __int64 *v7; // rcx
  __int64 *v8; // rcx
  __int64 *v9; // rcx
  __int64 *v10; // rcx
  __int64 *v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  __int64 *v16; // rcx
  __int64 *v17; // rcx

  if ( (unsigned __int8)a1 > 0xCu )
  {
    switch ( (unsigned __int8)a1 )
    {
      case 0xDu:
        v12 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 13) + 20968)
                          + 112LL);
LABEL_53:
        if ( v12 )
        {
          NSInstrumentation::CTypeIsolation<20480,160>::Free(v12, a2);
        }
        return;
      case 0xEu:
        v17 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 14) + 20968)
                          + 120LL);
        if ( v17 )
        {
          NSInstrumentation::CTypeIsolation<4096,128>::Free(v17, (ULONG_PTR)a2);
        }
        return;
      case 0xFu:
        v4 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 15) + 20968)
                         + 128LL);
        break;
      case 0x10u:
        v15 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 16) + 20968)
                          + 136LL);
        goto LABEL_47;
      case 0x11u:
        v4 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 17) + 20968)
                         + 144LL);
        break;
      case 0x16u:
        v16 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 22) + 20968)
                          + 152LL);
        if ( v16 )
        {
          NSInstrumentation::CTypeIsolation<86016,1312>::Free(v16, (ULONG_PTR)a2);
        }
        return;
      default:
        v13 = (unsigned int)(unsigned __int8)a1 - 23;
        if ( (unsigned __int8)a1 != 23 )
        {
          if ( (unsigned __int8)a1 != 24 )
          {
            goto LABEL_39;
          }
          v14 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, v13) + 20968) + 24LL);
          if ( v14 )
          {
            NSInstrumentation::CTypeIsolation<16384,112>::Free(v14, a2);
          }
          return;
        }
        v15 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, v13) + 20968) + 160LL);
LABEL_47:
        if ( v15 )
        {
          NSInstrumentation::CTypeIsolation<36864,144>::Free(v15, a2);
        }
        return;
    }
LABEL_18:
    if ( v4 )
    {
      NSInstrumentation::CTypeIsolation<20480,80>::Free(v4, a2);
    }
    return;
  }
  switch ( (unsigned __int8)a1 )
  {
    case 0xCu:
      v12 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned __int8)a1) + 20968) + 104LL);
      goto LABEL_53;
    case 1u:
      v11 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 1) + 20968)
                        + 32LL);
      if ( v11 )
      {
        NSInstrumentation::CTypeIsolation<110592,432>::Free(v11, (ULONG_PTR)a2);
      }
      return;
    case 2u:
      v10 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 2) + 20968)
                        + 16LL);
      if ( v10 )
      {
        NSInstrumentation::CTypeIsolation<40960,160>::Free(v10, a2);
      }
      return;
    case 3u:
      v9 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 3) + 20968)
                       + 48LL);
      if ( v9 )
      {
        NSInstrumentation::CTypeIsolation<81920,160>::Free(v9, (ULONG_PTR)a2);
      }
      return;
    case 4u:
      v8 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 4) + 20968)
                       + 56LL);
      if ( v8 )
      {
        NSInstrumentation::CTypeIsolation<12288,48>::Free(v8, a2);
      }
      return;
    case 5u:
      v7 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 5) + 20968)
                       + 64LL);
      if ( v7 )
      {
        NSInstrumentation::CTypeIsolation<28672,112>::Free(v7, (ULONG_PTR)a2);
      }
      return;
    case 7u:
      v4 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 7) + 20968)
                       + 72LL);
      goto LABEL_18;
    case 9u:
      v6 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, (unsigned int)(unsigned __int8)a1 - 9) + 20968)
                       + 80LL);
      if ( v6 )
      {
        NSInstrumentation::CTypeIsolation<4096,64>::Free(v6, (ULONG_PTR)a2);
      }
      break;
    default:
      v3 = (unsigned int)(unsigned __int8)a1 - 10;
      if ( (unsigned __int8)a1 != 10 )
      {
        if ( (unsigned __int8)a1 == 11 )
        {
          v4 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, v3) + 20968) + 96LL);
          goto LABEL_18;
        }
LABEL_39:
        KeBugCheckEx(0x164u, 0x20uLL, (unsigned __int8)a1, 0LL, 0LL);
      }
      v5 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, v3) + 20968) + 88LL);
      if ( v5 )
      {
        NSInstrumentation::CTypeIsolation<12288,96>::Free(v5, a2);
      }
      break;
  }
}
