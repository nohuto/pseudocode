/*
 * XREFs of xxxSetClassData
 * Callers:
 *     xxxSetClassLong
 *     xxxSetClassLongPtr
 * Callees:
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@PEAUtagCLS@@@Z
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     AllocateUnicodeString
 *     ClassLock
 *     GetCPD
 *     HMValidateHandleNoRip
 *     MapClientNeuterToClientPfn
 *     MapClientToServerPfn
 *     MapServerToClientPfn
 *     SetLastNtError
 *     UserSetLastError
 */

_QWORD *__fastcall xxxSetClassData(struct tagWND *a1, int a2, unsigned __int64 a3, unsigned int a4)
{
  __int64 v6; // rsi
  __int64 v8; // rdx
  _QWORD *v9; // rdi
  unsigned int v10; // r14d
  struct _CALLPROCDATA **v11; // rbx
  unsigned __int64 v12; // rdx
  _DWORD *v14; // rax
  char v15; // cl
  unsigned __int64 v16; // r14
  __int64 i; // rdx
  __int64 v18; // rdx
  __int64 v19; // r12
  __int64 v20; // rax
  int v21; // ecx
  _DWORD *v22; // rax
  char v23; // cl
  unsigned __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  PWCH Buffer; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  _QWORD *v33; // r8
  __int64 v34; // rcx
  __int64 UserSessionState; // rax
  __int64 v36; // rax
  int v37; // ecx
  __int64 CPD; // rax
  __int64 v39; // rax
  __int64 v40[2]; // [rsp+30h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-68h] BYREF
  UNICODE_STRING v42; // [rsp+50h] [rbp-58h] BYREF
  __int128 v43; // [rsp+60h] [rbp-48h] BYREF
  __int64 v44; // [rsp+70h] [rbp-38h]

  v6 = a2;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v40, *((_QWORD *)a1 + 17));
  v9 = 0LL;
  v10 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v42 = 0LL;
  DestinationString = 0LL;
  switch ( (_DWORD)v6 )
  {
    case 0xFFFFFFF4:
      goto LABEL_2;
    case 0xFFFFFFE8:
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 6LL) & 1) != 0 )
      {
        v19 = MapServerToClientPfn(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 32LL), a4);
        v18 = *(_QWORD *)v40[0];
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 6LL) &= ~1u;
        if ( a4 )
        {
          v18 = *(_QWORD *)v40[0];
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 6LL) |= 2u;
        }
      }
      else
      {
        v19 = MapClientNeuterToClientPfn(*(_QWORD *)v40[0], 0LL, a4);
        if ( v19 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 32LL)
          && a4 != ((*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 6LL) >> 1) & 1) )
        {
          v10 = 2 - (a4 != 0);
        }
      }
      if ( v10 )
      {
        CPD = GetCPD(*(_QWORD *)v40[0], v10 | 0x10, v19);
        if ( CPD )
        {
          v19 = CPD;
        }
      }
      if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
      {
        v39 = HMValidateHandleNoRip(a3, 7);
        if ( v39 )
        {
          a3 = *(_QWORD *)(*(_QWORD *)(v39 + 40) + 16LL);
        }
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 32LL) = a3;
      v20 = MapClientToServerPfn(a3, v18);
      if ( v20 )
      {
        v12 = *(_QWORD *)v40[0];
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 32LL) = v20;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 6LL) |= 1u;
      }
      else if ( a4 )
      {
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 6LL) |= 2u;
        goto LABEL_28;
      }
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 6LL) &= ~2u;
LABEL_28:
      v9 = (_QWORD *)v19;
      goto LABEL_4;
    case 0xFFFFFFDE:
LABEL_2:
      if ( (unsigned int)ClassLock(*(_QWORD *)v40[0], &v43) )
      {
        v9 = xxxSetClassCursor(a1, *(struct tagCLS **)v40[0], v6, a3);
        v11 = *(struct _CALLPROCDATA ***)v40[0];
        *((_QWORD *)PtiCurrent() + 47) = v43;
        ClassUnlockWorker(v11);
        goto LABEL_4;
      }
LABEL_77:
      v37 = 5;
      goto LABEL_78;
    case 0xFFFFFFE3:
      goto LABEL_79;
    case 0xFFFFFFEC:
      v37 = 87;
LABEL_78:
      UserSetLastError(v37);
      goto LABEL_79;
    case 0xFFFFFFEE:
      v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 80LL);
      v34 = *(_QWORD *)v40[0];
      v19 = (unsigned int)(v12 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 84LL));
      while ( v10 < 5 )
      {
        UserSessionState = W32GetUserSessionState(v34, v12);
        v12 = ((unsigned int)gDefaultServerClasses[12 * v10] >> 3) & 0x1F;
        v34 = **(unsigned __int16 **)(*(_QWORD *)v40[0] + 8LL);
        if ( (_WORD)v34 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21040) + 2 * v12 + 868) )
        {
          v12 = (unsigned int)dword_140360FA8[12 * v10];
          v36 = *(_QWORD *)(*(_QWORD *)v40[0] + 8LL);
          if ( a3 >= v12 )
          {
            *(_DWORD *)(v36 + 84) = v12;
            LODWORD(a3) = a3 - *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 84LL);
          }
          else
          {
            if ( _bittest16((const signed __int16 *)(v36 + 6), 9u) )
            {
              goto LABEL_77;
            }
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 84LL) = 0;
          }
          break;
        }
        ++v10;
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 80LL) = a3;
      goto LABEL_28;
    case 0xFFFFFFF2:
      goto LABEL_2;
  }
  if ( (_DWORD)v6 != -8 )
  {
    if ( (_DWORD)v6 == -32 )
    {
      v21 = 87;
    }
    else
    {
      if ( (int)v6 + 34 >= 0 )
      {
        _mm_lfence();
        if ( byte_14036D7FA[v6] )
        {
          SmartObjStackRefBase<tagCLS>::operator=(v40, *(_QWORD *)(*(_QWORD *)v40[0] + 56LL));
          v14 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + byte_14036D7FA[v6]);
          v15 = byte_14036360A[v6];
          if ( v15 == 4 )
          {
            v16 = (unsigned int)*v14;
            *v14 = a3;
            if ( (_DWORD)v6 == -26 && (_DWORD)v16 != (_DWORD)a3 )
            {
              DwmUpdateCloseButton(a1, 1);
            }
          }
          else if ( v15 == 8 )
          {
            v16 = *(_QWORD *)v14;
            *(_QWORD *)v14 = a3;
          }
          else
          {
            v16 = *(unsigned __int16 *)v14;
            *(_WORD *)v14 = a3;
          }
          for ( i = *(_QWORD *)(*(_QWORD *)v40[0] + 64LL); ; i = **(_QWORD **)v40[0] )
          {
            SmartObjStackRefBase<tagCLS>::operator=(v40, i);
            if ( !*(_QWORD *)v40[0] )
            {
              break;
            }
            v22 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + byte_14036D7FA[v6]);
            v23 = byte_14036360A[v6];
            if ( v23 == 4 )
            {
              v16 = (unsigned int)*v22;
              *v22 = a3;
            }
            else if ( v23 == 8 )
            {
              v16 = *(_QWORD *)v22;
              *(_QWORD *)v22 = a3;
            }
            else
            {
              v16 = *(unsigned __int16 *)v22;
              *(_WORD *)v22 = a3;
            }
          }
          v9 = (_QWORD *)v16;
          goto LABEL_4;
        }
      }
      v21 = 1413;
    }
    UserSetLastError(v21);
LABEL_4:
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v40, v12);
    return v9;
  }
  v24 = *(_QWORD *)(*(_QWORD *)v40[0] + 96LL);
  v25 = *(_QWORD *)(a3 + 16);
  v26 = *(_QWORD *)(v25 + 8);
  if ( (v26 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v31 = *(_QWORD *)v40[0];
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 40LL) = v26;
    *(_QWORD *)(v31 + 96) = v26;
    goto LABEL_53;
  }
  RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v25 + 8));
  if ( !DestinationString.Length )
  {
    v27 = *(_QWORD *)v40[0];
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 40LL) = 0LL;
    *(_QWORD *)(v27 + 96) = 0LL;
LABEL_53:
    *(_QWORD *)(a3 + 16) = 0LL;
    if ( (v24 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Win32FreePool((void *)v24);
    }
    v32 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 16LL) = *(_QWORD *)a3;
    *(_QWORD *)a3 = v32;
    v33 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 24LL);
    v12 = *(_QWORD *)(*(_QWORD *)v40[0] + 8LL);
    *(_QWORD *)(v12 + 24) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = v33;
    if ( a4 )
    {
      v9 = *(_QWORD **)a3;
    }
    else
    {
      v9 = v33;
    }
    goto LABEL_4;
  }
  if ( (unsigned int)AllocateUnicodeString(&v42, &DestinationString.Length) )
  {
    v28 = *(_QWORD *)v40[0];
    Buffer = v42.Buffer;
    v30 = (__int64)v42.Buffer;
    if ( ((unsigned __int64)v42.Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v30 = -1LL;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40[0] + 8LL) + 40LL) = v30;
    *(_QWORD *)(v28 + 96) = Buffer;
    goto LABEL_53;
  }
  *(_QWORD *)(a3 + 16) = 0LL;
LABEL_79:
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v40, v8);
  return 0LL;
}
