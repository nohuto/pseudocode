/*
 * XREFs of ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z
 *     memcpy_0
 *     WlSecureDesktop_midl_user_allocate
 *     WPP_SF_
 */

__int64 __fastcall MprConvertSmartCardToInteractive(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        int a2,
        void **a3,
        unsigned int *a4)
{
  __int64 v6; // rdi
  unsigned __int32 v7; // ebx
  __int64 v8; // rsi
  void *v9; // rdx
  _WORD *v10; // r13
  _DWORD *v11; // rcx
  int v12; // edi
  __int64 v13; // rax
  int v14; // r8d
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // edx
  int v19; // r15d
  __int64 v20; // r12
  _WORD *v21; // rbx
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  __int64 v24; // r15
  void *v25; // rdx
  unsigned __int16 v26; // r14
  __int64 v27; // rcx
  _DWORD *v28; // rdx
  __int64 v29; // r10
  unsigned int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rax
  DWORD cbData; // [rsp+34h] [rbp-74h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-70h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-68h] BYREF
  int v37; // [rsp+48h] [rbp-60h]
  _WORD *v38; // [rsp+50h] [rbp-58h]
  __int64 v39; // [rsp+58h] [rbp-50h]
  void *Src; // [rsp+60h] [rbp-48h]
  _DWORD *v41; // [rsp+68h] [rbp-40h]
  DWORD Type; // [rsp+B8h] [rbp+10h] BYREF
  void **v43; // [rsp+C0h] [rbp+18h]
  unsigned int *v44; // [rsp+C8h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
  }
  v38 = 0LL;
  hKey = 0LL;
  Type = 0;
  *(_DWORD *)Data = 0;
  cbData = 4;
  v6 = *(_QWORD *)((char *)a1 + (a2 != 0 ? 40LL : 32LL));
  v7 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\Notify",
         0,
         0x20019u,
         &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, L"SmartCardLogonNotify", 0LL, &Type, Data, &cbData);
    if ( !v7 && Type == 4 && cbData == 4 && *(_DWORD *)Data )
    {
      v8 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
      if ( v8 )
      {
        v9 = *(void **)(v6 + 88);
        Src = v9;
        if ( v9 )
        {
          v10 = *(_WORD **)(v6 + 104);
          if ( v10 )
          {
            v11 = *(_DWORD **)(v8 + 16);
            v41 = v11;
            if ( v11 )
            {
              v12 = *v11;
              if ( ((*v11 - 6) & 0xFFFFFFFD) != 0 )
              {
                if ( ((v12 - 13) & 0xFFFFFFFD) != 0 )
                {
                  goto LABEL_46;
                }
                v13 = 10LL;
              }
              else
              {
                v13 = 2LL;
              }
              v39 = v13 * 4;
              v14 = LOWORD(v11[v13]);
              v15 = -1LL;
              v16 = -1LL;
              do
              {
                ++v16;
              }
              while ( *((_WORD *)v9 + v16) );
              v17 = -1LL;
              do
              {
                ++v17;
              }
              while ( v10[v17] );
              v18 = v14 + 2 * (v17 + v16);
              if ( v12 == 6 || v12 == 13 )
              {
                v20 = 28LL;
                v19 = 56;
              }
              else
              {
                v19 = 64;
                v20 = 32LL;
              }
              v37 = v19 + v18;
              v21 = WlSecureDesktop_midl_user_allocate((unsigned int)(v19 + v18));
              v38 = v21;
              if ( v21 )
              {
                v22 = -1LL;
                do
                {
                  ++v22;
                }
                while ( v10[v22] );
                v23 = 2 * v22;
                v21[4] = v23;
                v21[5] = v23;
                *((_QWORD *)v21 + 2) = v20 * 2;
                memcpy_0(&v21[v20], v10, v23);
                v24 = (unsigned int)(unsigned __int16)v21[4] + v19;
                v25 = Src;
                do
                {
                  ++v15;
                }
                while ( *((_WORD *)Src + v15) );
                v26 = 2 * v15;
                v21[12] = v26;
                v21[13] = v26;
                *((_QWORD *)v21 + 4) = (unsigned int)v24;
                memcpy_0((char *)v21 + v24, v25, v26);
                v27 = (unsigned int)v24 + (unsigned __int16)v21[12];
                v28 = v41;
                v29 = v39;
                v30 = *(unsigned __int16 *)((char *)v41 + v39);
                v21[20] = v30;
                v21[21] = v30;
                *((_QWORD *)v21 + 6) = (unsigned int)v27;
                memcpy_0(
                  (char *)v21 + v27,
                  (const void *)(*(_QWORD *)(v8 + 16) + *(_QWORD *)((char *)v28 + v29 + 8)),
                  v30);
                if ( v12 == 6 || v12 == 13 )
                {
                  *(_DWORD *)v21 = 2;
                }
                else if ( v12 == 8 || v12 == 15 )
                {
                  *(_DWORD *)v21 = 7;
                  v31 = *(_QWORD *)(v8 + 16);
                  if ( v12 == 8 )
                  {
                    v32 = *(_QWORD *)(v31 + 40);
                  }
                  else
                  {
                    v32 = *(_QWORD *)(v31 + 72);
                  }
                  *((_QWORD *)v21 + 7) = v32;
                }
                *v43 = *(void **)(v8 + 16);
                *(_QWORD *)(v8 + 16) = v21;
                *v44 = *(_DWORD *)(v8 + 8);
                *(_DWORD *)(v8 + 8) = v37;
                v38 = 0LL;
                v7 = 0;
              }
              else
              {
                v7 = 14;
              }
            }
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
    }
  }
LABEL_46:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v7;
}
