/*
 * XREFs of CheckSettingSyncEnabled @ 0x180242678
 * Callers:
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x1802428FC (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 * Callees:
 *     ?_GetCachedProfileType@@YAJPEAK@Z @ 0x1802427D0 (-_GetCachedProfileType@@YAJPEAK@Z.c)
 */

int __fastcall CheckSettingSyncEnabled(int *a1, char a2)
{
  int result; // eax
  int v3; // ebx
  DWORD Flags; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(Flags) = a2;
  result = dword_180376FB8;
  v3 = 0;
  if ( !dword_180376FB8 )
  {
    result = GetOsSafeBootMode(&Flags);
    if ( result && Flags )
    {
      dword_180376FB8 = 1;
LABEL_7:
      v3 = 6;
      goto LABEL_18;
    }
    result = 2;
    dword_180376FB8 = 2;
  }
  if ( result == 1 )
    goto LABEL_7;
  if ( (int)_GetCachedProfileType(&Flags) >= 0 )
  {
    result = Flags;
    if ( (Flags & 4) != 0 )
    {
      v3 = 3;
      goto LABEL_18;
    }
    if ( (Flags & 1) != 0 )
    {
      v3 = 4;
      goto LABEL_18;
    }
    if ( (Flags & 2) != 0 )
    {
      v3 = 5;
      goto LABEL_18;
    }
  }
  result = SettingSync_IsAllowedByGroupPolicy(0LL);
  if ( !result )
  {
    result = SettingSync_IsAllowedByGroupPolicy(1LL);
    if ( !result )
      v3 = 2;
  }
LABEL_18:
  *a1 = v3;
  return result;
}
