/*
 * XREFs of W32AttachToEverySessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callers:
 *     ?W32kBaseInputEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     _lambda_8c8d08b9506a3f83537db15fe6f72080_::operator()
 *     W32GetCurrentWin32kSessionId
 */

__int64 W32AttachToEverySessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c_()
{
  int CurrentWin32kSessionId; // esi
  __int64 v1; // rcx
  unsigned int v2; // edi
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int MaxSessionCount; // ebp

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  v2 = lambda_8c8d08b9506a3f83537db15fe6f72080_::operator()(v1, 0, CurrentWin32kSessionId);
  v3 = 1;
  MaxSessionCount = W32GetMaxSessionCount();
  if ( MaxSessionCount > 1 )
  {
    do
    {
      lambda_8c8d08b9506a3f83537db15fe6f72080_::operator()(v4, v3++, CurrentWin32kSessionId);
    }
    while ( v3 < MaxSessionCount );
  }
  return v2;
}
