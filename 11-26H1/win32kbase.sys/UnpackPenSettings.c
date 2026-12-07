/*
 * XREFs of UnpackPenSettings
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     EditionxxxBroadcastSPIChange
 *     GetUserHandedness
 *     RIMIsDefaultUILanguageRTL
 */

__int64 __fastcall UnpackPenSettings(_DWORD *a1)
{
  int v1; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx

  v1 = a1[3];
  if ( v1 != (unsigned int)GetUserHandedness((__int64)a1) )
  {
    v7 = 0;
    if ( RIMIsDefaultUILanguageRTL() )
    {
      LOBYTE(v7) = v1 == 0;
    }
    else
    {
      LOBYTE(v7) = v1 != 0;
    }
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040) + 2056LL) = v7;
    EditionxxxBroadcastSPIChange(8229LL, v8, 0);
  }
  v9 = a1[4];
  if ( v9 != *(_DWORD *)(W32GetUserSessionState(v4, v3) + 68416) )
  {
    *(_DWORD *)(W32GetUserSessionState(v11, v10) + 68416) = v9;
    EditionxxxBroadcastSPIChange(8223LL, v12, 0);
  }
  result = *(unsigned int *)(W32GetUserSessionState(v11, v10) + 68480);
  if ( a1[5] != (_DWORD)result )
  {
    result = W32GetUserSessionState(v15, v14);
    *(_DWORD *)(result + 68480) = a1[5];
  }
  return result;
}
