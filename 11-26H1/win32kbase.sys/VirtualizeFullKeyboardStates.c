/*
 * XREFs of VirtualizeFullKeyboardStates
 * Callers:
 *     <none>
 * Callees:
 *     ?AsInteractionTrackerMarshaler@CResourceMarshaler@DirectComposition@@UEAAPEAVCInteractionTrackerBaseMarshaler@2@XZ
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendFullKeyboardStates@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@@Z
 *     isRootPartition
 */

char __fastcall VirtualizeFullKeyboardStates(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  DirectComposition::CResourceMarshaler *v9; // rcx
  unsigned int v10; // eax
  const struct CONTAINER_ID *v11; // rdx
  unsigned int v13; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v3) = isRootPartition(a1, a2, a3);
  if ( (_BYTE)v3 )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    LOBYTE(v3) = CIVChannel::ContainerConnected(
                   *(unsigned int *)(*(_QWORD *)(UserSessionState + 13936) + 1272LL),
                   v7,
                   v8);
    if ( (_BYTE)v3 )
    {
      v10 = (unsigned int)DirectComposition::CResourceMarshaler::AsInteractionTrackerMarshaler(v9);
      v13 = v10;
      if ( (_WORD)v10 || (v3 = HIWORD(v10), (_WORD)v3) )
      {
        LOBYTE(v3) = IVRootDeliver::Keyboard::Detail::SendFullKeyboardStates(
                       (IVRootDeliver::Keyboard::Detail *)&v13,
                       v11);
      }
    }
  }
  return v3;
}
