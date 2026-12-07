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
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // r13d
  unsigned __int64 v24; // rcx
  unsigned int *v25; // rax
  __int64 j; // r12
  unsigned __int64 v27; // rcx
  unsigned int v28; // r12d
  unsigned int *v29; // rax
  unsigned int *v30; // rcx
  __int64 i; // r14
  __int64 v32; // xmm0_8
  unsigned int v33; // eax
  unsigned int v34; // r14d
  unsigned int v35; // ecx
  unsigned int v36; // r13d
  unsigned int *v37; // rax
  __int64 v38; // r14
  unsigned int v39; // r12d
  __int128 v40; // xmm2
  __int64 v41; // xmm0_8
  char *v42; // rax
  unsigned int ULongFromUser; // eax
  unsigned int v44; // r14d
  unsigned int v45; // ecx
  unsigned int *v46; // rax
  __int64 v47; // r14
  unsigned int v48; // r12d
  __int128 v49; // xmm2
  __int64 v50; // xmm0_8
  char *v51; // rax
  int v52; // eax
  struct tagTHREADINFO *v53; // rbx
  int v54; // edx
  int v55; // ecx
  __int64 v56; // r8
  __int64 UserSessionState; // rax
  int v58; // [rsp+38h] [rbp-210h] BYREF
  unsigned int v59; // [rsp+3Ch] [rbp-20Ch] BYREF
  unsigned int *v60; // [rsp+40h] [rbp-208h]
  int v61; // [rsp+48h] [rbp-200h]
  int v62; // [rsp+4Ch] [rbp-1FCh]
  int v63; // [rsp+50h] [rbp-1F8h]
  int v64; // [rsp+54h] [rbp-1F4h]
  __int64 v65; // [rsp+68h] [rbp-1E0h]
  unsigned int *v66; // [rsp+70h] [rbp-1D8h]
  unsigned int *v67; // [rsp+78h] [rbp-1D0h]
  unsigned int *v68; // [rsp+80h] [rbp-1C8h]
  unsigned int *v69; // [rsp+88h] [rbp-1C0h]
  __int128 v70; // [rsp+90h] [rbp-1B8h] BYREF
  __int128 v71; // [rsp+A0h] [rbp-1A8h]
  int v72; // [rsp+B0h] [rbp-198h]
  __int64 v73; // [rsp+B8h] [rbp-190h] BYREF
  __int128 v74; // [rsp+C0h] [rbp-188h] BYREF
  __int128 v75; // [rsp+D0h] [rbp-178h]
  __int64 v76; // [rsp+E0h] [rbp-168h]
  __int128 v77; // [rsp+E8h] [rbp-160h] BYREF
  __int128 v78; // [rsp+F8h] [rbp-150h] BYREF
  __int128 v79; // [rsp+108h] [rbp-140h]
  __int64 v80; // [rsp+118h] [rbp-130h]
  unsigned __int64 v81; // [rsp+120h] [rbp-128h]
  unsigned __int64 v82; // [rsp+128h] [rbp-120h]
  unsigned __int64 v83; // [rsp+130h] [rbp-118h]
  _OWORD v84[6]; // [rsp+138h] [rbp-110h] BYREF
  int v85; // [rsp+198h] [rbp-B0h]
  __int128 Destination; // [rsp+1A0h] [rbp-A8h] BYREF
  __int128 v87; // [rsp+1B0h] [rbp-98h]
  __int128 v88; // [rsp+1C0h] [rbp-88h]
  __int128 v89; // [rsp+1D0h] [rbp-78h]
  __int128 v90; // [rsp+1E0h] [rbp-68h]
  __int128 v91; // [rsp+1F0h] [rbp-58h]
  int v92; // [rsp+200h] [rbp-48h]

  v58 = a2;
  v7 = STATUS_INVALID_PARAMETER;
  p_Destination = 0LL;
  v9 = 0;
  memset_0(&Destination, 0, 0x68uLL);
  v67 = 0LL;
  v66 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  EnterCrit(1LL, 0LL);
  if ( a1 == -3 )
  {
    v65 = -1LL;
  }
  else if ( a1 )
  {
    v65 = ValidateHwnd(a1);
    if ( !v65 )
    {
LABEL_5:
      v10 = 0;
      v11 = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    v65 = 0LL;
  }
  if ( v58 >= 15 )
  {
    v7 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_5;
  }
  v16 = v58 == 4;
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = v58;
    if ( v58 != 4 && v58 != 13 )
    {
      goto LABEL_32;
    }
    v16 = 1;
  }
  if ( v16 )
  {
    v18 = PtiCurrent();
    if ( *((_QWORD *)v18 + 61) != *(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 20312) )
    {
      UserSetLastError(5);
LABEL_28:
      v10 = 1;
      goto LABEL_169;
    }
    v22 = *((_QWORD *)v18 + 57);
    if ( *(int *)(v22 + 12) >= 0 )
    {
      EtwTraceUIPISystemError(v22, 0LL, 7LL);
      v7 = STATUS_ACCESS_DENIED;
      goto LABEL_5;
    }
  }
  v17 = v58;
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
      v59 = 0;
      RtlCopyFromUser(&v59, a3, 4uLL);
      v52 = v59;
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
            v62 = 0;
            ULongFromUser = RtlReadULongFromUser((unsigned int *)a3);
            v44 = ULongFromUser;
            v59 = ULongFromUser;
            if ( ULongFromUser > 0x40 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v45 = 40 * ULongFromUser;
            *(_QWORD *)&v77 = 40LL * ULongFromUser;
            if ( (unsigned __int64)v77 > 0xFFFFFFFF )
            {
              v10 = 1;
              goto LABEL_169;
            }
            v36 = v45 + 8;
            if ( v45 + 8 < v45 )
            {
              v10 = 1;
              goto LABEL_169;
            }
            if ( a4 < v36 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v46 = (unsigned int *)Win32AllocPoolZInit(v36, 1735226197LL);
            p_Destination = v46;
            v60 = v46;
            if ( !v46 )
            {
              v7 = STATUS_NO_MEMORY;
              v10 = 1;
              goto LABEL_169;
            }
            v68 = v46;
            *v46 = v44;
            v47 = 0LL;
            v48 = v59;
            while ( 1 )
            {
              v62 = v47;
              if ( (unsigned int)v47 >= v48 )
              {
                break;
              }
              v74 = 0LL;
              v75 = 0LL;
              v76 = 0LL;
              RtlCopyFromUser(&v74, &a3[40 * v47 + 8], 0x28uLL);
              v49 = v75;
              v50 = v76;
              v51 = (char *)v68;
              *(_OWORD *)&v68[10 * v47 + 2] = v74;
              *(_OWORD *)&v51[40 * v47 + 24] = v49;
              *(_QWORD *)&v51[40 * v47 + 40] = v50;
              v47 = (unsigned int)(v47 + 1);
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
            v61 = 0;
            v33 = RtlReadULongFromUser((unsigned int *)a3);
            v34 = v33;
            v59 = v33;
            if ( v33 > 0x40 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v35 = 40 * v33;
            v83 = 40LL * v33;
            if ( v83 > 0xFFFFFFFF )
            {
              v10 = 1;
              goto LABEL_169;
            }
            v36 = v35 + 8;
            if ( v35 + 8 < v35 )
            {
              v10 = 1;
              goto LABEL_169;
            }
            if ( a4 < v36 )
            {
              v7 = STATUS_INVALID_BUFFER_SIZE;
              v10 = 1;
              goto LABEL_169;
            }
            v37 = (unsigned int *)Win32AllocPoolZInit(v36, 1735226197LL);
            p_Destination = v37;
            v60 = v37;
            if ( !v37 )
            {
              v7 = STATUS_NO_MEMORY;
              v10 = 1;
              goto LABEL_169;
            }
            v69 = v37;
            *v37 = v34;
            v38 = 0LL;
            v39 = v59;
            while ( 1 )
            {
              v61 = v38;
              if ( (unsigned int)v38 >= v39 )
              {
                break;
              }
              v78 = 0LL;
              v79 = 0LL;
              v80 = 0LL;
              RtlCopyFromUser(&v78, &a3[40 * v38 + 8], 0x28uLL);
              v40 = v79;
              v41 = v80;
              v42 = (char *)v69;
              *(_OWORD *)&v69[10 * v38 + 2] = v78;
              *(_OWORD *)&v42[40 * v38 + 24] = v40;
              *(_QWORD *)&v42[40 * v38 + 40] = v41;
              v38 = (unsigned int)(v38 + 1);
            }
          }
          v9 = v36;
LABEL_146:
          v17 = v58;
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
        v74 = 0LL;
        v75 = 0LL;
        v76 = 0LL;
        RtlCopyFromUser(&v74, a3, 0x28uLL);
        Destination = v74;
        v87 = v75;
        *(_QWORD *)&v88 = v76;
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
      v58 = 0;
      RtlCopyFromUser(&v58, a3, 4uLL);
      v52 = v58;
    }
    LODWORD(Destination) = v52;
    p_Destination = (unsigned int *)&Destination;
    v60 = (unsigned int *)&Destination;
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
          v27 = 24LL * (unsigned int)Destination;
          v82 = v27;
          if ( v27 > 0xFFFFFFFF )
          {
            v10 = 1;
          }
          else
          {
            v28 = v27 + 16;
            if ( (int)v27 + 16 < (unsigned int)v27 )
            {
              v10 = 1;
            }
            else
            {
              v29 = (unsigned int *)Win32AllocPoolZInit(v28, 1735226197LL);
              p_Destination = v29;
              v60 = v29;
              if ( v29 )
              {
                v30 = v29;
                v66 = v29;
                *(_OWORD *)v29 = Destination;
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  v64 = i;
                  if ( (unsigned int)i >= *v30 )
                  {
                    break;
                  }
                  v70 = 0LL;
                  *(_QWORD *)&v71 = 0LL;
                  RtlCopyFromUser(&v70, &a3[24 * i + 16], 0x18uLL);
                  v32 = v71;
                  v30 = v66;
                  *(_OWORD *)&v66[6 * i + 4] = v70;
                  *(_QWORD *)&v30[6 * i + 8] = v32;
                }
                v9 = v28;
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
      v77 = 0LL;
      RtlCopyFromUser(&v77, a3, 0x10uLL);
      Destination = v77;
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
      v70 = 0LL;
      v71 = 0LL;
      RtlCopyFromUser(&v70, a3, 0x20uLL);
      Destination = v70;
      v87 = v71;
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
      v70 = 0LL;
      v71 = 0LL;
      v72 = 0;
      RtlCopyFromUser(&v70, a3, 0x24uLL);
      Destination = v70;
      v87 = v71;
      LODWORD(v88) = v72;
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
      memset_0(v84, 0, 0x64uLL);
      RtlCopyFromUser(v84, a3, 0x64uLL);
      Destination = v84[0];
      v87 = v84[1];
      v88 = v84[2];
      v89 = v84[3];
      v90 = v84[4];
      v91 = v84[5];
      v92 = v85;
LABEL_67:
      p_Destination = (unsigned int *)&Destination;
LABEL_86:
      v60 = p_Destination;
      goto LABEL_167;
  }
  if ( v17 != 6 )
  {
LABEL_167:
    v53 = PtiCurrent();
    UserSessionState = W32GetUserSessionState(v55, v54, v56);
    v7 = MagSetLensContextInformation(
           (_QWORD *)(UserSessionState + 67168),
           (__int64)v53,
           (struct tagWND *)v65,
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
  v23 = Destination + DWORD1(Destination);
  if ( (int)Destination + DWORD1(Destination) < (unsigned int)Destination )
  {
    v10 = 1;
  }
  else
  {
    if ( v23 > 0x19 )
    {
      v7 = STATUS_INVALID_BUFFER_SIZE;
      v10 = 1;
      goto LABEL_169;
    }
    v24 = 8LL * v23;
    v81 = v24;
    if ( v24 <= 0xFFFFFFFF )
    {
      v9 = v24 + 8;
      if ( (int)v24 + 8 < (unsigned int)v24 )
      {
        v10 = 1;
        goto LABEL_169;
      }
      v25 = (unsigned int *)Win32AllocPoolZInit(v9, 1735226197LL);
      p_Destination = v25;
      v60 = v25;
      if ( !v25 )
      {
        v7 = STATUS_NO_MEMORY;
        v10 = 1;
        goto LABEL_169;
      }
      v67 = v25;
      *(_QWORD *)v25 = Destination;
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        v63 = j;
        if ( (unsigned int)j >= v23 )
        {
          break;
        }
        v73 = 0LL;
        RtlCopyFromUser(&v73, &a3[8 * j + 8], 8uLL);
        *(_QWORD *)&v67[2 * j + 2] = v73;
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
  if ( v66 )
  {
    Win32FreePool(v66);
  }
  if ( v67 )
  {
    Win32FreePool(v67);
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v68 )
    {
      Win32FreePool(v68);
    }
    v14 = (char *)v69;
    if ( v69 )
    {
      Win32FreePool(v69);
    }
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v11;
}
