/*
 * XREFs of ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x180037F98
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180006660 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800379F4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180037E08 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SettingValidator::ValidateContainerPathAndGetDepth(int a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v5; // r9d
  int v6; // r10d
  unsigned __int16 v8; // ax
  int v9; // r8d
  int v10; // ecx
  __int64 v11; // rdi
  const unsigned __int16 *v12; // r11
  int v13; // eax

  v5 = 0;
  v6 = 0;
  if ( a3 )
  {
    if ( a2 )
    {
      v8 = *a2;
      if ( *a2 )
      {
        if ( v8 == 92 )
        {
LABEL_21:
          v5 = 161;
        }
        else
        {
          v9 = 0;
          v6 = 1;
          v10 = 0;
          v11 = 0LL;
          v12 = a2;
          do
          {
            if ( v8 == 92 )
            {
              if ( v9 == v10 )
                goto LABEL_21;
              if ( v10 - v9 > 255 )
              {
                v5 = 15818;
                goto LABEL_3;
              }
              v9 = v10 + 1;
              if ( v12[1] )
                ++v6;
            }
            ++v11;
            ++v10;
            v12 = &a2[v11];
            v8 = *v12;
          }
          while ( *v12 );
          if ( a2[v10 - 1] != 92 )
          {
            v13 = 0;
            if ( v10 - v9 > 255 )
              v13 = 15818;
            v5 = v13;
          }
        }
      }
    }
  }
  else
  {
    v5 = 87;
  }
LABEL_3:
  if ( (unsigned int)(v6 + a1) > 0x20 )
    v5 = 161;
  if ( !v5 )
    *a3 = v6 + a1;
  return v5;
}
