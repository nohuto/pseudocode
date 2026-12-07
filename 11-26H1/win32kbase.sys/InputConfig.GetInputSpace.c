/*
 * XREFs of ?GetInputSpace@InputConfig@@SA_NU_LUID@@PEAVCLockedInputSpace@@@Z
 * Callers:
 *     ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 *     NtInputSpaceRegionFromPoint
 *     RIMSetPointerDeviceInputSpace
 * Callees:
 *     <none>
 */

char __fastcall InputConfig::GetInputSpace(struct _LUID a1, struct CLockedInputSpace *a2, __int64 a3)
{
  char v3; // di
  ULONG LowPart; // ebx
  _QWORD **v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rsi
  _QWORD **v11; // r8
  _QWORD *i; // rdx
  _QWORD *v13; // rcx
  LONG HighPart; // [rsp+44h] [rbp+Ch]

  HighPart = a1.HighPart;
  v3 = 0;
  *(_QWORD *)a2 = 0LL;
  LowPart = a1.LowPart;
  v6 = *(_QWORD ***)(((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(a1, a2, a3) + 19824);
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  v11 = (_QWORD **)*v6;
  for ( i = (_QWORD *)**v6; ; i = (_QWORD *)*i )
  {
    v13 = 0LL;
    if ( v11 != v6 )
    {
      v13 = v11 + 2;
    }
    if ( !v13 )
    {
      break;
    }
    if ( __PAIR64__(HighPart, LowPart) == *v13 )
    {
      *(_QWORD *)a2 = v13;
      v3 = 1;
      break;
    }
    v11 = (_QWORD **)i;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  return v3;
}
