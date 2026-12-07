/*
 * XREFs of RIMFindTouchDigitizerWithSize
 * Callers:
 *     <none>
 * Callees:
 *     RawInputManagerDeviceObjectReference
 *     RIMIsTouchPointerDevice
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall RIMFindTouchDigitizerWithSize(_QWORD *a1, _QWORD *a2)
{
  _QWORD **v4; // r14
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rax

  v4 = (_QWORD **)(W32GetUserSessionState(a1, a2) + 128);
  v5 = *v4;
  *a2 = 0LL;
  UserSessionState = W32GetUserSessionState(v7, v6);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  while ( v5 != v4 )
  {
    v11 = v5 - 2;
    if ( !*((_BYTE *)v5 - 5)
      && *((_DWORD *)v11 + 30) == 2
      && (*((_DWORD *)v11 + 64) & 0x80u) != 0
      && (v11[30] & 0x400) == 0
      && (unsigned int)RIMIsTouchPointerDevice(v11[69]) )
    {
      v10 = *(_QWORD *)(v12 + 140) - *a1;
      if ( !v10 )
      {
        v10 = *(_QWORD *)(v12 + 148) - a1[1];
      }
      if ( !v10 )
      {
        RawInputManagerDeviceObjectReference(v5 - 2);
        *a2 = v11;
        break;
      }
    }
    v5 = (_QWORD *)*v5;
  }
  v13 = W32GetUserSessionState(v10, v9);
  RIMUnlockExclusive((unsigned __int64 *)(v13 + 48));
}
