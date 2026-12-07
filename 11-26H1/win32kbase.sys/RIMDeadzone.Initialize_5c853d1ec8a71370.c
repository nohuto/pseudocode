/*
 * XREFs of ?Initialize@RIMDeadzone@@QEAAJXZ
 * Callers:
 *     RIMInitializeDeadzone
 * Callees:
 *     ?_ClearDeadzoneAreas@RIMDeadzone@@AEAAXXZ
 *     ?_InitializeLeftHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ?_InitializeRightHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ApiSetGetUserHandedness
 */

__int64 __fastcall RIMDeadzone::Initialize(RIMDeadzone *this)
{
  int UserHandedness; // eax
  int v3; // edi

  *((_DWORD *)this + 2) = 1;
  UserHandedness = ApiSetGetUserHandedness((__int64)this);
  ++*((_DWORD *)this + 1);
  v3 = UserHandedness;
  if ( UserHandedness != *(_DWORD *)this )
  {
    RIMDeadzone::_ClearDeadzoneAreas(this);
  }
  *((_DWORD *)this + 10) = 1;
  if ( v3 == 1 )
  {
    return RIMDeadzone::_InitializeRightHandedDeadzone(this);
  }
  else
  {
    return RIMDeadzone::_InitializeLeftHandedDeadzone(this);
  }
}
