/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14003BF0C
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x1400152F0 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z @ 0x14005F3DC (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x140008420 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000A190 (CreateSecurityDescriptor.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2)
{
  void *SecurityDescriptor; // rax
  void *v4; // rdi
  unsigned __int32 v5; // ebx
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  PSID v9; // [rsp+28h] [rbp-40h] BYREF
  int v10; // [rsp+30h] [rbp-38h]
  int v11; // [rsp+34h] [rbp-34h]
  PSID v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+44h] [rbp-24h]
  void *v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+50h] [rbp-18h]
  int v17; // [rsp+54h] [rbp-14h]

  v11 = 2;
  v14 = 2;
  v17 = 2;
  v9 = g_pSidSystem;
  v10 = 983103;
  v12 = g_pSidAdmin;
  v13 = 983103;
  v15 = a2;
  v16 = 196639;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v9, 3u);
  v4 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    v5 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 12;
        goto LABEL_6;
      }
    }
    else
    {
      v5 = 0;
    }
  }
  else
  {
    v5 = 14;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 11;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v5);
    }
  }
  if ( v4 )
    DeleteSecurityDescriptor(v4);
  return v5;
}
