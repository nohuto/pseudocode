/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140024A20
 * Callers:
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140037ED0 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x140040C58 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400820F8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x14008A280 (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 *     Attach @ 0x1400A25C4 (Attach.c)
 *     GetUserStateKeyName @ 0x1400A4888 (GetUserStateKeyName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v3; // r10
  __int64 v5; // r9
  unsigned __int16 *v6; // rax
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rax
  unsigned __int16 *i; // rcx
  unsigned __int16 *v11; // rax
  __int64 result; // rax

  v3 = 2147483646LL;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return (unsigned int)-2147024809;
  v5 = a2;
  v6 = a1;
  while ( *v6 )
  {
    ++v6;
    if ( !--v5 )
    {
      v7 = 0LL;
      v8 = -2147024809;
      goto LABEL_7;
    }
  }
  v9 = a2;
  a2 = v5;
  v7 = v9 - v5;
  LODWORD(v5) = 0;
  v8 = 0;
LABEL_7:
  if ( v8 < 0 )
    return (unsigned int)v8;
  for ( i = &a1[v7]; a2; --a2 )
  {
    if ( !v3 )
      break;
    if ( !*a3 )
      break;
    *i++ = *a3++;
    --v3;
  }
  v11 = i - 1;
  if ( a2 )
    v11 = i;
  *v11 = v5;
  result = 2147942522LL;
  if ( a2 )
    return (unsigned int)v5;
  return result;
}
