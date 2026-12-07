/*
 * XREFs of ?SerializeFullKeyboardStatesForContainer@Detail@Keyboard@IVRootDeliver@@YAJAEAVCIVGenericSerializer@@@Z
 * Callers:
 *     ?SendFullKeyboardStates@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@@Z
 * Callees:
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?Serialize@CIVSerializer@@IEAAJPEAPEAXQEAX_K_N@Z
 */

__int64 __fastcall IVRootDeliver::Keyboard::Detail::SerializeFullKeyboardStatesForContainer(
        IVRootDeliver::Keyboard::Detail *this,
        struct CIVGenericSerializer *a2)
{
  void **v2; // rdi
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  void **v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax

  v2 = (void **)*((_QWORD *)this + 2);
  UserSessionState = W32GetUserSessionState(this, a2);
  result = CIVSerializer::Serialize(this, v2, (void *const)(UserSessionState + 15408), 64, 1);
  if ( (int)result >= 0 )
  {
    v8 = W32GetUserSessionState(v7, v6);
    result = CIVSerializer::Serialize(this, v2 + 1, (void *const)(v8 + 15344), 64, 1);
    if ( (int)result >= 0 )
    {
      result = CIVSerializer::ExtendByMeasuredExtra(this);
      if ( (int)result >= 0 )
      {
        v11 = (void **)*((_QWORD *)this + 2);
        v12 = W32GetUserSessionState(v10, v9);
        result = CIVSerializer::Serialize(this, v11, (void *const)(v12 + 15408), 64, 0);
        if ( (int)result >= 0 )
        {
          v15 = W32GetUserSessionState(v14, v13);
          return CIVSerializer::Serialize(this, v11 + 1, (void *const)(v15 + 15344), 64, 0);
        }
      }
    }
  }
  return result;
}
