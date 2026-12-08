/*
 * XREFs of NtUserMagSetContextInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagSetLensContextInformation
 *     memset_0
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserMagSetContextInformation(__int64 a1, int a2, char *a3, unsigned int a4)
{
  NTSTATUS v7; // ebx
  unsigned int *p_Destination; // rsi
  unsigned int v9; // r14d
  int v10; // eax
  __int64 v11; // rsi
  ULONG v12; // eax
  __int64 v13; // rdx
  char *v14; // rcx
  BOOL v16; // r13d
  int v17; // r13d
  struct tagTHREADINFO *v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // r13d
  unsigned __int64 v23; // rcx
  unsigned int *v24; // rax
  __int64 j; // r12
  unsigned __int64 v26; // rcx
  unsigned int v27; // r12d
  unsigned int *v28; // rax
  unsigned int *v29; // rcx
  __int64 i; // r14
  __int64 v31; // xmm0_8
  unsigned int v32; // eax
  unsigned int v33; // r14d
  unsigned int v34; // ecx
  unsigned int v35; // r13d
  unsigned int *v36; // rax
  __int64 v37; // r14
  unsigned int v38; // r12d
  __int128 v39; // xmm2
  __int64 v40; // xmm0_8
  char *v41; // rax
  unsigned int ULongFromUser; // eax
  unsigned int v43; // r14d
  unsigned int v44; // ecx
  unsigned int *v45; // rax
  __int64 v46; // r14
  unsigned int v47; // r12d
  __int128 v48; // xmm2
  __int64 v49; // xmm0_8
  char *v50; // rax
  int v51; // eax
  struct tagTHREADINFO *v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 UserSessionState; // rax
  int v56; // [rsp+38h] [rbp-210h] BYREF
  unsigned int v57; // [rsp+3Ch] [rbp-20Ch] BYREF
  unsigned int *v58; // [rsp+40h] [rbp-208h]
  int v59; // [rsp+48h] [rbp-200h]
  int v60; // [rsp+4Ch] [rbp-1FCh]
  int v61; // [rsp+50h] [rbp-1F8h]
  int v62; // [rsp+54h] [rbp-1F4h]
  __int64 v63; // [rsp+68h] [rbp-1E0h]
  unsigned int *v64; // [rsp+70h] [rbp-1D8h]
  unsigned int *v65; // [rsp+78h] [rbp-1D0h]
  unsigned int *v66; // [rsp+80h] [rbp-1C8h]
  unsigned int *v67; // [rsp+88h] [rbp-1C0h]
  __int128 v68; // [rsp+90h] [rbp-1B8h] BYREF
  __int128 v69; // [rsp+A0h] [rbp-1A8h]
  int v70; // [rsp+B0h] [rbp-198h]
  __int64 v71; // [rsp+B8h] [rbp-190h] BYREF
  __int128 v72; // [rsp+C0h] [rbp-188h] BYREF
  __int128 v73; // [rsp+D0h] [rbp-178h]
  __int64 v74; // [rsp+E0h] [rbp-168h]
  __int128 v75; // [rsp+E8h] [rbp-160h] BYREF
  __int128 v76; // [rsp+F8h] [rbp-150h] BYREF
  __int128 v77; // [rsp+108h] [rbp-140h]
  __int64 v78; // [rsp+118h] [rbp-130h]
  unsigned __int64 v79; // [rsp+120h] [rbp-128h]
  unsigned __int64 v80; // [rsp+128h] [rbp-120h]
  unsigned __int64 v81; // [rsp+130h] [rbp-118h]
  _OWORD v82[6]; // [rsp+138h] [rbp-110h] BYREF
  int v83; // [rsp+198h] [rbp-B0h]
  __int128 Destination; // [rsp+1A0h] [rbp-A8h] BYREF
  __int128 v85; // [rsp+1B0h] [rbp-98h]
  __int128 v86; // [rsp+1C0h] [rbp-88h]
  __int128 v87; // [rsp+1D0h] [rbp-78h]
  __int128 v88; // [rsp+1E0h] [rbp-68h]
  __int128 v89; // [rsp+1F0h] [rbp-58h]
  int v90; // [rsp+200h] [rbp-48h]

  v56 = a2;
  v7 = STATUS_INVALID_PARAMETER;
  p_Destination = 0LL;
  v9 = 0;
  memset_0(&Destination, 0, 0x68uLL);
  v65 = 0LL;
  v64 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  EnterCrit(1LL, 0LL);
  if ( a1 == -3 )
  {
    v63 = -1LL;
  }
  else if ( a1 )
  {
    v63 = ValidateHwnd(a1);
    if ( !v63 )
    {
LABEL_5:
      v10 = 0;
      v11 = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    v63 = 0LL;
  }
  if ( v56 >= 15 )
  {
    v7 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_5;
  }
  v16 = v56 == 4;
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = v56;
    if ( v56 != 4 && v56 != 13 )
    {
      goto LABEL_32;
    }
    v16 = 1;
  }
  if ( v16 )
  {
    v18 = PtiCurrent();
    if ( *((_QWORD *)v18 + 61) != *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20312) )
    {
      UserSetLastError(5);
LABEL_28:
      v10 = 1;
      goto LABEL_169;
    }
    v21 = *((_QWORD *)v18 + 57);
    if ( *(int *)(v21 + 12) >= 0 )
    {
      EtwTraceUIPISystemError(v21, 0LL, 7LL);
      v7 = STATUS_ACCESS_DENIED;
      goto LABEL_5;
    }
  }
  v17 = v56;
LABEL_32:
  if ( v17 > 7 )
  {
    if ( v17 == 8 )
    {
      v10 = 1;
      goto LABEL_169;
    }
    if ( v17 == 9 )
    {
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_169;
      }
      if ( a4 < 4 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_169;
      }
      v57 = 0;
      RtlCopyFromUser(&v57, a3, 4uLL);
      v51 = v57;
    }
    else
    {
      if ( v17 != 10 )
      {
        if ( v17 != 11 )
        {
          if ( v17 == 12 )
          {
            if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
            {
              v10 = 1;
              goto LABEL_169;
            }
            if ( !a3 )
            {
              v10 = 1;
              goto LABEL_169;
            }
            if ( a4 < 8 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v60 = 0;
            ULongFromUser = RtlReadULongFromUser((unsigned int *)a3);
            v43 = ULongFromUser;
            v57 = ULongFromUser;
            if ( ULongFromUser > 0x40 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v44 = 40 * ULongFromUser;
            *(_QWORD *)&v75 = 40LL * ULongFromUser;
            if ( (unsigned __int64)v75 > 0xFFFFFFFF )
            {
              v10 = 1;
              goto LABEL_169;
            }
            v35 = v44 + 8;
            if ( v44 + 8 < v44 )
            {
              v10 = 1;
              goto LABEL_169;
            }
            if ( a4 < v35 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v45 = (unsigned int *)Win32AllocPoolZInit(v35, 1735226197LL);
            p_Destination = v45;
            v58 = v45;
            if ( !v45 )
            {
              v7 = STATUS_NO_MEMORY;
              v10 = 1;
              goto LABEL_169;
            }
            v66 = v45;
            *v45 = v43;
            v46 = 0LL;
            v47 = v57;
            while ( 1 )
            {
              v60 = v46;
              if ( (unsigned int)v46 >= v47 )
              {
                break;
              }
              v72 = 0LL;
              v73 = 0LL;
              v74 = 0LL;
              RtlCopyFromUser(&v72, &a3[40 * v46 + 8], 0x28uLL);
              v48 = v73;
              v49 = v74;
              v50 = (char *)v66;
              *(_OWORD *)&v66[10 * v46 + 2] = v72;
              *(_OWORD *)&v50[40 * v46 + 24] = v48;
              *(_QWORD *)&v50[40 * v46 + 40] = v49;
              v46 = (unsigned int)(v46 + 1);
            }
          }
          else
          {
            if ( v17 != 13 )
            {
              goto LABEL_167;
            }
            if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
            {
              v10 = 1;
              goto LABEL_169;
            }
            if ( !a3 )
            {
              v10 = 1;
              goto LABEL_169;
            }
            if ( a4 < 8 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v59 = 0;
            v32 = RtlReadULongFromUser((unsigned int *)a3);
            v33 = v32;
            v57 = v32;
            if ( v32 > 0x40 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v34 = 40 * v32;
            v81 = 40LL * v32;
            if ( v81 > 0xFFFFFFFF )
            {
              v10 = 1;
              goto LABEL_169;
            }
            v35 = v34 + 8;
            if ( v34 + 8 < v34 )
            {
              v10 = 1;
              goto LABEL_169;
            }
            if ( a4 < v35 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v36 = (unsigned int *)Win32AllocPoolZInit(v35, 1735226197LL);
            p_Destination = v36;
            v58 = v36;
            if ( !v36 )
            {
              v7 = STATUS_NO_MEMORY;
              v10 = 1;
              goto LABEL_169;
            }
            v67 = v36;
            *v36 = v33;
            v37 = 0LL;
            v38 = v57;
            while ( 1 )
            {
              v59 = v37;
              if ( (unsigned int)v37 >= v38 )
              {
                break;
              }
              v76 = 0LL;
              v77 = 0LL;
              v78 = 0LL;
              RtlCopyFromUser(&v76, &a3[40 * v37 + 8], 0x28uLL);
              v39 = v77;
              v40 = v78;
              v41 = (char *)v67;
              *(_OWORD *)&v67[10 * v37 + 2] = v76;
              *(_OWORD *)&v41[40 * v37 + 24] = v39;
              *(_QWORD *)&v41[40 * v37 + 40] = v40;
              v37 = (unsigned int)(v37 + 1);
            }
          }
          v9 = v35;
LABEL_146:
          v17 = v56;
          goto LABEL_167;
        }
        if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
        {
          v10 = 1;
          goto LABEL_169;
        }
        if ( !a3 )
        {
          v10 = 1;
          goto LABEL_169;
        }
        if ( a4 < 0x28 )
        {
          v7 = STATUS_INVALID_BUFFER_SIZE;
          v10 = 1;
          goto LABEL_169;
        }
        v72 = 0LL;
        v73 = 0LL;
        v74 = 0LL;
        RtlCopyFromUser(&v72, a3, 0x28uLL);
        Destination = v72;
        v85 = v73;
        *(_QWORD *)&v86 = v74;
        p_Destination = (unsigned int *)&Destination;
        v9 = 40;
        goto LABEL_86;
      }
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_169;
      }
      if ( a4 < 4 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_169;
      }
      v56 = 0;
      RtlCopyFromUser(&v56, a3, 4uLL);
      v51 = v56;
    }
    LODWORD(Destination) = v51;
    p_Destination = (unsigned int *)&Destination;
    v58 = (unsigned int *)&Destination;
    v9 = 4;
    goto LABEL_167;
  }
  if ( v17 == 7 )
  {
    if ( a3 )
    {
      if ( a4 >= 0x10 )
      {
        RtlCopyFromUser(&Destination, a3, 0x10uLL);
        if ( (unsigned int)Destination <= 6 )
        {
          v26 = 24LL * (unsigned int)Destination;
          v80 = v26;
          if ( v26 > 0xFFFFFFFF )
          {
            v10 = 1;
          }
          else
          {
            v27 = v26 + 16;
            if ( (int)v26 + 16 < (unsigned int)v26 )
            {
              v10 = 1;
            }
            else
            {
              v28 = (unsigned int *)Win32AllocPoolZInit(v27, 1735226197LL);
              p_Destination = v28;
              v58 = v28;
              if ( v28 )
              {
                v29 = v28;
                v64 = v28;
                *(_OWORD *)v28 = Destination;
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  v62 = i;
                  if ( (unsigned int)i >= *v29 )
                  {
                    break;
                  }
                  v68 = 0LL;
                  *(_QWORD *)&v69 = 0LL;
                  RtlCopyFromUser(&v68, &a3[24 * i + 16], 0x18uLL);
                  v31 = v69;
                  v29 = v64;
                  *(_OWORD *)&v64[6 * i + 4] = v68;
                  *(_QWORD *)&v29[6 * i + 8] = v31;
                }
                v9 = v27;
                goto LABEL_167;
              }
              v7 = STATUS_NO_MEMORY;
              v10 = 1;
            }
          }
        }
        else
        {
          v7 = STATUS_INVALID_BUFFER_SIZE;
          v10 = 1;
        }
      }
      else
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
      }
    }
    else
    {
      v10 = 1;
    }
    goto LABEL_169;
  }
  if ( (unsigned int)v17 < 2 )
  {
    if ( a3 )
    {
      v10 = 1;
      goto LABEL_169;
    }
    p_Destination = 0LL;
    v9 = 0;
    goto LABEL_86;
  }
  switch ( v17 )
  {
    case 2:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_169;
      }
      if ( a4 < 0x10 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_169;
      }
      v75 = 0LL;
      RtlCopyFromUser(&v75, a3, 0x10uLL);
      Destination = v75;
      p_Destination = (unsigned int *)&Destination;
      v9 = 16;
      goto LABEL_86;
    case 3:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_169;
      }
      v9 = 32;
      if ( a4 < 0x20 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_169;
      }
      v68 = 0LL;
      v69 = 0LL;
      RtlCopyFromUser(&v68, a3, 0x20uLL);
      Destination = v68;
      v85 = v69;
      goto LABEL_67;
    case 4:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_169;
      }
      v9 = 36;
      if ( a4 < 0x24 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_169;
      }
      v68 = 0LL;
      v69 = 0LL;
      v70 = 0;
      RtlCopyFromUser(&v68, a3, 0x24uLL);
      Destination = v68;
      v85 = v69;
      LODWORD(v86) = v70;
      goto LABEL_67;
    case 5:
      if ( !a3 )
      {
        v10 = 1;
        goto LABEL_169;
      }
      v9 = 100;
      if ( a4 < 0x64 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        v10 = 1;
        goto LABEL_169;
      }
      memset_0(v82, 0, 0x64uLL);
      RtlCopyFromUser(v82, a3, 0x64uLL);
      Destination = v82[0];
      v85 = v82[1];
      v86 = v82[2];
      v87 = v82[3];
      v88 = v82[4];
      v89 = v82[5];
      v90 = v83;
LABEL_67:
      p_Destination = (unsigned int *)&Destination;
LABEL_86:
      v58 = p_Destination;
      goto LABEL_167;
  }
  if ( v17 != 6 )
  {
LABEL_167:
    v52 = PtiCurrent();
    UserSessionState = W32GetUserSessionState(v54, v53);
    v7 = MagSetLensContextInformation(
           (_QWORD *)(UserSessionState + 67168),
           (__int64)v52,
           (struct tagWND *)v63,
           (unsigned int)v17,
           p_Destination,
           v9);
    goto LABEL_28;
  }
  if ( !a3 )
  {
    v10 = 1;
    goto LABEL_169;
  }
  if ( a4 < 0x10 )
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
    v10 = 1;
    goto LABEL_169;
  }
  RtlCopyFromUser(&Destination, a3, 0x10uLL);
  if ( DWORD1(Destination) > 0x19 )
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
    v10 = 1;
    goto LABEL_169;
  }
  if ( (unsigned int)Destination > 0x19 )
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
    v10 = 1;
    goto LABEL_169;
  }
  v22 = Destination + DWORD1(Destination);
  if ( (int)Destination + DWORD1(Destination) < (unsigned int)Destination )
  {
    v10 = 1;
  }
  else
  {
    if ( v22 > 0x19 )
    {
      v7 = STATUS_INVALID_BUFFER_SIZE;
      v10 = 1;
      goto LABEL_169;
    }
    v23 = 8LL * v22;
    v79 = v23;
    if ( v23 <= 0xFFFFFFFF )
    {
      v9 = v23 + 8;
      if ( (int)v23 + 8 < (unsigned int)v23 )
      {
        v10 = 1;
        goto LABEL_169;
      }
      v24 = (unsigned int *)Win32AllocPoolZInit(v9, 1735226197LL);
      p_Destination = v24;
      v58 = v24;
      if ( !v24 )
      {
        v7 = STATUS_NO_MEMORY;
        v10 = 1;
        goto LABEL_169;
      }
      v65 = v24;
      *(_QWORD *)v24 = Destination;
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        v61 = j;
        if ( (unsigned int)j >= v22 )
        {
          break;
        }
        v71 = 0LL;
        RtlCopyFromUser(&v71, &a3[8 * j + 8], 8uLL);
        *(_QWORD *)&v65[2 * j + 2] = v71;
      }
      goto LABEL_146;
    }
    v10 = 1;
  }
LABEL_169:
  if ( v7 < 0 )
  {
    goto LABEL_5;
  }
  v11 = 1LL;
LABEL_6:
  if ( !v10 )
  {
    v12 = RtlNtStatusToDosError(v7);
    UserSetLastError(v12);
  }
  if ( v64 )
  {
    Win32FreePool(v64);
  }
  if ( v65 )
  {
    Win32FreePool(v65);
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v66 )
    {
      Win32FreePool(v66);
    }
    v14 = (char *)v67;
    if ( v67 )
    {
      Win32FreePool(v67);
    }
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v11;
}
