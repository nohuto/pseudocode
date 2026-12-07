/*
 * XREFs of PopPowerButtonSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopApplyPolicy
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopPowerButtonSettingCallback(__int64 *a1, unsigned int *a2, int a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rax
  __int64 v20; // rcx
  char *v21; // rcx
  char *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // eax
  int v26; // r8d
  unsigned int v27; // ebx
  __int64 v28; // rcx
  unsigned int v29; // eax
  __int128 v31; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v32; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v33[12]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+100h] [rbp+0h]

  PopAcquirePolicyLock();
  v6 = *((_OWORD *)PopPolicy + 1);
  v31 = *(_OWORD *)PopPolicy;
  v7 = *((_OWORD *)PopPolicy + 2);
  v32 = v6;
  v8 = *((_OWORD *)PopPolicy + 3);
  v33[0] = v7;
  v9 = *((_OWORD *)PopPolicy + 4);
  v33[1] = v8;
  v10 = *((_OWORD *)PopPolicy + 5);
  v33[2] = v9;
  v11 = *((_OWORD *)PopPolicy + 6);
  v33[3] = v10;
  v12 = *((_OWORD *)PopPolicy + 7);
  v33[4] = v11;
  v13 = *((_OWORD *)PopPolicy + 8);
  v33[5] = v12;
  v14 = *((_OWORD *)PopPolicy + 9);
  v33[6] = v13;
  v15 = *((_OWORD *)PopPolicy + 10);
  v33[7] = v14;
  v16 = *((_OWORD *)PopPolicy + 11);
  v33[8] = v15;
  v17 = *((_OWORD *)PopPolicy + 12);
  v33[9] = v16;
  v18 = *((_OWORD *)PopPolicy + 13);
  v34 = *((_QWORD *)PopPolicy + 28);
  v19 = *a1;
  v33[10] = v17;
  v33[11] = v18;
  v20 = *(_QWORD *)&GUID_POWERBUTTON_ACTION.Data1 - v19;
  if ( *(_QWORD *)&GUID_POWERBUTTON_ACTION.Data1 == v19 )
  {
    v20 = *(_QWORD *)GUID_POWERBUTTON_ACTION.Data4 - a1[1];
  }
  if ( v20 )
  {
    v23 = *(_QWORD *)&GUID_SLEEPBUTTON_ACTION.Data1 - v19;
    if ( *(_QWORD *)&GUID_SLEEPBUTTON_ACTION.Data1 == v19 )
    {
      v23 = *(_QWORD *)GUID_SLEEPBUTTON_ACTION.Data4 - a1[1];
    }
    if ( v23 )
    {
      v24 = *(_QWORD *)&GUID_LIDCLOSE_ACTION.Data1 - v19;
      if ( *(_QWORD *)&GUID_LIDCLOSE_ACTION.Data1 == v19 )
      {
        v24 = *(_QWORD *)GUID_LIDCLOSE_ACTION.Data4 - a1[1];
      }
      if ( v24 )
      {
        v28 = *(_QWORD *)&GUID_LIDOPEN_POWERSTATE.Data1 - v19;
        if ( *(_QWORD *)&GUID_LIDOPEN_POWERSTATE.Data1 == v19 )
        {
          v28 = *(_QWORD *)GUID_LIDOPEN_POWERSTATE.Data4 - a1[1];
        }
        if ( !v28 && a3 == 4 && a2 )
        {
          v29 = DWORD2(v33[0]);
          if ( *a2 <= 7 )
          {
            v29 = *a2;
          }
          DWORD2(v33[0]) = v29;
        }
        goto LABEL_27;
      }
      v21 = (char *)&v32 + 12;
      v22 = (char *)v33;
    }
    else
    {
      v21 = (char *)&v32;
      v22 = (char *)&v32 + 4;
    }
  }
  else
  {
    v21 = (char *)&v31 + 4;
    v22 = (char *)&v31 + 8;
  }
  if ( a3 == 4 )
  {
    if ( a2 )
    {
      v25 = *a2;
      if ( *a2 <= 8 )
      {
        v26 = 333;
        if ( _bittest(&v26, v25) )
        {
          *(_QWORD *)v22 = 0LL;
          *(_DWORD *)v21 = v25;
LABEL_27:
          v27 = PopApplyPolicy(1, 0, &v31, 0xE8u);
          goto LABEL_28;
        }
      }
    }
  }
  v27 = -1073741811;
LABEL_28:
  PopReleasePolicyLock();
  return v27;
}
