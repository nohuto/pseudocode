/*
 * XREFs of ?QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800670D0
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800B47A0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall XamlLauncher::QueryService(
        XamlLauncher *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        char **a4)
{
  int v4; // ebx
  __int64 v6; // rax
  char *v7; // rsi
  unsigned int Data1; // r8d
  char *v9; // rsi
  char *v10; // rsi
  char *v12; // rsi
  const GUID *v13; // rcx
  const GUID *v14; // rcx
  char *v15; // r11
  const GUID *v16; // rcx
  int v17; // r8d
  _DWORD *v18; // r10
  char *v19; // r11
  char *v20; // r11
  IUnknown *v21; // rcx
  __int64 v22; // r11

  v4 = 0;
  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveLauncher.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveLauncher.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveLauncher.SubAuthority;
  if ( !v6 )
  {
    v7 = (char *)this - 40;
    *a4 = 0LL;
    Data1 = a3->Data1;
    if ( !Data1
      && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a4 = v7;
    }
    else
    {
      if ( Data1 == -62389853
        && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
        && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
        && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
      {
        *a4 = v7;
      }
      else
      {
        v9 = v7 + 16;
        if ( Data1 == -1812390054
          && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9.Data2
          && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9.Data4
          && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9.Data4[4] )
        {
          *a4 = v9;
        }
        else
        {
          v10 = v9 + 8;
          if ( Data1 == -1124993201
            && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d.Data2
            && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d.Data4
            && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d.Data4[4] )
          {
            *a4 = v10;
          }
          else
          {
            v12 = v10 + 8;
            if ( InlineIsEqualGUID(a3, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c) )
            {
              *a4 = v12;
            }
            else if ( InlineIsEqualGUID(v13, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
            {
              *a4 = v15;
            }
            else if ( InlineIsEqualGUID(v14, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
            {
              *a4 = v19;
            }
            else
            {
              v20 = v19 + 8;
              if ( v17 == 1593280783
                && v18[1] == *(_DWORD *)&GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce.Data2
                && v18[2] == *(_DWORD *)GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce.Data4
                && v18[3] == *(_DWORD *)&GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce.Data4[4] )
              {
                *a4 = v20;
              }
              else if ( InlineIsEqualGUID(v16, &GUID_84088664_4879_e27e_e725_89bdc0673bdc) )
              {
                *a4 = (char *)(v22 + 8);
              }
              else
              {
                v4 = -2147467262;
              }
            }
          }
        }
      }
      if ( v4 < 0 )
        return v4;
      v7 = *a4;
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
    return v4;
  }
  v21 = (IUnknown *)*((_QWORD *)this - 4);
  if ( v21 )
    return IUnknown_QueryService(v21, a2, a3, (void **)a4);
  else
    return -2147467262;
}
