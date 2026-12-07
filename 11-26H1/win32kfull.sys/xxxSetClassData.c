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
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rdi
  unsigned int v12; // r14d
  struct _CALLPROCDATA **v13; // rbx
  unsigned __int64 v14; // rdx
  _DWORD *v16; // rax
  char v17; // cl
  unsigned __int64 v18; // r14
  __int64 i; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r12
  __int64 v24; // rax
  int v25; // ecx
  _DWORD *v26; // rax
  char v27; // cl
  unsigned __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  PWCH Buffer; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  _QWORD *v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ecx
  __int64 CPD; // rax
  __int64 v42; // rax
  __int64 v43[2]; // [rsp+30h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-68h] BYREF
  UNICODE_STRING v45; // [rsp+50h] [rbp-58h] BYREF
  __int128 v46; // [rsp+60h] [rbp-48h] BYREF
  __int64 v47; // [rsp+70h] [rbp-38h]

  v6 = a2;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v43, *((_QWORD *)a1 + 17));
  v11 = 0LL;
  v12 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v45 = 0LL;
  DestinationString = 0LL;
  switch ( (_DWORD)v6 )
  {
    case 0xFFFFFFF4:
      goto LABEL_2;
    case 0xFFFFFFE8:
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) & 1) != 0 )
      {
        v23 = MapServerToClientPfn(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 32LL), a4, v9, v10);
        v20 = *(_QWORD *)v43[0];
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) &= ~1u;
        if ( a4 )
        {
          v20 = *(_QWORD *)v43[0];
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) |= 2u;
        }
      }
      else
      {
        v23 = MapClientNeuterToClientPfn(*(_QWORD *)v43[0], 0LL, a4, v10);
        if ( v23 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 32LL)
          && a4 != ((*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) >> 1) & 1) )
        {
          v12 = 2 - (a4 != 0);
        }
      }
      if ( v12 )
      {
        CPD = GetCPD(*(_QWORD *)v43[0], v12 | 0x10, v23);
        if ( CPD )
        {
          v23 = CPD;
        }
      }
      if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
      {
        v42 = HMValidateHandleNoRip(a3, 7);
        if ( v42 )
        {
          a3 = *(_QWORD *)(*(_QWORD *)(v42 + 40) + 16LL);
        }
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 32LL) = a3;
      v24 = MapClientToServerPfn(a3, v20, v21, v22);
      if ( v24 )
      {
        v14 = *(_QWORD *)v43[0];
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 32LL) = v24;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) |= 1u;
      }
      else if ( a4 )
      {
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) |= 2u;
        goto LABEL_28;
      }
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) &= ~2u;
LABEL_28:
      v11 = (_QWORD *)v23;
      goto LABEL_4;
    case 0xFFFFFFDE:
LABEL_2:
      if ( (unsigned int)ClassLock(*(_QWORD *)v43[0], &v46) )
      {
        v11 = xxxSetClassCursor(a1, *(struct tagCLS **)v43[0], v6, a3);
        v13 = *(struct _CALLPROCDATA ***)v43[0];
        *((_QWORD *)PtiCurrent() + 47) = v46;
        ClassUnlockWorker(v13);
        goto LABEL_4;
      }
LABEL_77:
      v40 = 5;
      goto LABEL_78;
    case 0xFFFFFFE3:
      goto LABEL_79;
    case 0xFFFFFFEC:
      v40 = 87;
LABEL_78:
      UserSetLastError(v40);
      goto LABEL_79;
    case 0xFFFFFFEE:
      v14 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 80LL);
      v38 = *(_QWORD *)v43[0];
      v23 = (unsigned int)(v14 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 84LL));
      while ( v12 < 5 )
      {
        v9 = *(_QWORD *)(W32GetUserSessionState(v38, v14, v9) + 21040);
        v14 = ((unsigned int)gDefaultServerClasses[12 * v12] >> 3) & 0x1F;
        LODWORD(v38) = **(unsigned __int16 **)(*(_QWORD *)v43[0] + 8LL);
        if ( (_WORD)v38 == *(_WORD *)(v9 + 2 * v14 + 868) )
        {
          v14 = (unsigned int)dword_140360FA8[12 * v12];
          v39 = *(_QWORD *)(*(_QWORD *)v43[0] + 8LL);
          if ( a3 >= v14 )
          {
            *(_DWORD *)(v39 + 84) = v14;
            LODWORD(a3) = a3 - *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 84LL);
          }
          else
          {
            if ( _bittest16((const signed __int16 *)(v39 + 6), 9u) )
            {
              goto LABEL_77;
            }
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 84LL) = 0;
          }
          break;
        }
        ++v12;
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 80LL) = a3;
      goto LABEL_28;
    case 0xFFFFFFF2:
      goto LABEL_2;
  }
  if ( (_DWORD)v6 != -8 )
  {
    if ( (_DWORD)v6 == -32 )
    {
      v25 = 87;
    }
    else
    {
      if ( (int)v6 + 34 >= 0 )
      {
        _mm_lfence();
        if ( byte_14036D7FA[v6] )
        {
          SmartObjStackRefBase<tagCLS>::operator=(v43, *(_QWORD *)(*(_QWORD *)v43[0] + 56LL));
          v16 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + byte_14036D7FA[v6]);
          v17 = byte_14036360A[v6];
          if ( v17 == 4 )
          {
            v18 = (unsigned int)*v16;
            *v16 = a3;
            if ( (_DWORD)v6 == -26 && (_DWORD)v18 != (_DWORD)a3 )
            {
              DwmUpdateCloseButton(a1, 1);
            }
          }
          else if ( v17 == 8 )
          {
            v18 = *(_QWORD *)v16;
            *(_QWORD *)v16 = a3;
          }
          else
          {
            v18 = *(unsigned __int16 *)v16;
            *(_WORD *)v16 = a3;
          }
          for ( i = *(_QWORD *)(*(_QWORD *)v43[0] + 64LL); ; i = **(_QWORD **)v43[0] )
          {
            SmartObjStackRefBase<tagCLS>::operator=(v43, i);
            if ( !*(_QWORD *)v43[0] )
            {
              break;
            }
            v26 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + byte_14036D7FA[v6]);
            v27 = byte_14036360A[v6];
            if ( v27 == 4 )
            {
              v18 = (unsigned int)*v26;
              *v26 = a3;
            }
            else if ( v27 == 8 )
            {
              v18 = *(_QWORD *)v26;
              *(_QWORD *)v26 = a3;
            }
            else
            {
              v18 = *(unsigned __int16 *)v26;
              *(_WORD *)v26 = a3;
            }
          }
          v11 = (_QWORD *)v18;
          goto LABEL_4;
        }
      }
      v25 = 1413;
    }
    UserSetLastError(v25);
LABEL_4:
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v43, v14);
    return v11;
  }
  v28 = *(_QWORD *)(*(_QWORD *)v43[0] + 96LL);
  v29 = *(_QWORD *)(a3 + 16);
  v30 = *(_QWORD *)(v29 + 8);
  if ( (v30 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v35 = *(_QWORD *)v43[0];
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 40LL) = v30;
    *(_QWORD *)(v35 + 96) = v30;
    goto LABEL_53;
  }
  RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v29 + 8));
  if ( !DestinationString.Length )
  {
    v31 = *(_QWORD *)v43[0];
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 40LL) = 0LL;
    *(_QWORD *)(v31 + 96) = 0LL;
LABEL_53:
    *(_QWORD *)(a3 + 16) = 0LL;
    if ( (v28 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Win32FreePool((void *)v28);
    }
    v36 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 16LL) = *(_QWORD *)a3;
    *(_QWORD *)a3 = v36;
    v37 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 24LL);
    v14 = *(_QWORD *)(*(_QWORD *)v43[0] + 8LL);
    *(_QWORD *)(v14 + 24) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = v37;
    if ( a4 )
    {
      v11 = *(_QWORD **)a3;
    }
    else
    {
      v11 = v37;
    }
    goto LABEL_4;
  }
  if ( (unsigned int)AllocateUnicodeString(&v45, &DestinationString.Length) )
  {
    v32 = *(_QWORD *)v43[0];
    Buffer = v45.Buffer;
    v34 = (__int64)v45.Buffer;
    if ( ((unsigned __int64)v45.Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v34 = -1LL;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 40LL) = v34;
    *(_QWORD *)(v32 + 96) = Buffer;
    goto LABEL_53;
  }
  *(_QWORD *)(a3 + 16) = 0LL;
LABEL_79:
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v43, v8);
  return 0LL;
}
