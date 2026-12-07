/*
 * XREFs of _pLoadAdditinalMode
 * Callers:
 *     _pGetAdditionalTiming
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     _pPopulateProgressiveTimingList
 *     _pReadDetailTimingFromReg
 *     _pRegNameFromConnectorType
 */

__int64 __fastcall pLoadAdditinalMode(int a1)
{
  __int64 v1; // rdi
  const wchar_t *v2; // rax
  NTSTATUS appended; // eax
  __int64 v4; // rbx
  NTSTATUS v5; // eax
  HANDLE v6; // rcx
  NTSTATUS v7; // eax
  unsigned int *v8; // rsi
  unsigned __int16 *v9; // r13
  ULONG v10; // r12d
  NTSTATUS v11; // eax
  __int64 result; // rax
  NTSTATUS v13; // eax
  int v14; // edi
  int v15; // edi
  int v16; // edi
  unsigned int v17; // eax
  _DWORD *v18; // rax
  unsigned int v19; // [rsp+30h] [rbp-59h]
  HANDLE KeyHandle; // [rsp+38h] [rbp-51h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-49h] BYREF
  UNICODE_STRING Destination; // [rsp+48h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-31h] BYREF
  __int128 KeyInformation; // [rsp+60h] [rbp-29h] BYREF
  __int128 v25; // [rsp+70h] [rbp-19h]
  __int128 v26; // [rsp+80h] [rbp-9h]

  v1 = a1;
  WdLogSingleEntry1(7LL, a1);
  WdLogGlobalForLineNumber = 566;
  if ( (_DWORD)v1 == -2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 572;
  }
  *(_QWORD *)&Destination.Length = 15859712LL;
  Destination.Buffer = (wchar_t *)&unk_14016A890;
  if ( RtlAppendUnicodeToString(
         &Destination,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\AdditionalModeLists\\") < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 584;
  }
  v2 = pRegNameFromConnectorType(v1);
  if ( !v2 )
  {
    WdLogSingleEntry1(7LL, v1);
    result = 3221226021LL;
    WdLogGlobalForLineNumber = 594;
    return result;
  }
  appended = RtlAppendUnicodeToString(&Destination, v2);
  v4 = appended;
  if ( appended < 0 )
  {
    if ( appended != STATUS_BUFFER_TOO_SMALL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 603;
    }
    WdLogSingleEntry2(2LL, v1, v4);
    WdLogGlobalForLineNumber = 605;
    return (unsigned int)v4;
  }
  KeyHandle = 0LL;
  v5 = DxgkOpenRegistrySubkey(&KeyHandle, 0x20019u, 0LL, &Destination);
  LODWORD(v4) = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry2(7LL, v1, v5);
    WdLogGlobalForLineNumber = 620;
    return (unsigned int)v4;
  }
  v6 = KeyHandle;
  if ( !KeyHandle )
  {
    WdLogSingleEntry0(1LL);
    v6 = KeyHandle;
    WdLogGlobalForLineNumber = 625;
  }
  ResultLength = 0;
  KeyInformation = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v7 = ZwQueryKey(v6, KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
  LODWORD(v4) = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry2(3LL, v1, v7);
    WdLogGlobalForLineNumber = 836;
    goto LABEL_24;
  }
  if ( !DWORD1(v25) )
  {
    WdLogSingleEntry1(7LL, v1);
    WdLogGlobalForLineNumber = 829;
    LODWORD(v4) = -1073741275;
LABEL_24:
    ZwClose(KeyHandle);
    return (unsigned int)v4;
  }
  v8 = (unsigned int *)operator new[]((unsigned int)(28 * (DWORD1(v25) - 1) + 48), 0x4D677844u, POOL_FLAG_PAGED);
  if ( v8 )
  {
    v9 = (unsigned __int16 *)operator new[](0x96uLL, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v9 )
    {
      v10 = 0;
      v19 = 0;
      while ( v10 < DWORD1(v25) )
      {
        v11 = ZwEnumerateKey(KeyHandle, v10, KeyBasicInformation, v9, 0x96u, &ResultLength);
        LODWORD(v4) = v11;
        switch ( v11 )
        {
          case -2147483643:
            goto LABEL_17;
          case -2147483622:
            WdLogSingleEntry1(3LL, v1);
            WdLogGlobalForLineNumber = 705;
            goto LABEL_21;
          case -1073741789:
LABEL_17:
            WdLogSingleEntry2(3LL, v1, v10);
            WdLogGlobalForLineNumber = 695;
            break;
          default:
            if ( v11 < 0 )
            {
              WdLogSingleEntry3(3LL, v1, v10, v11);
              WdLogGlobalForLineNumber = 717;
            }
            else
            {
              Destination.MaximumLength = v9[6];
              Destination.Length = Destination.MaximumLength;
              Destination.Buffer = v9 + 8;
              Handle = 0LL;
              v13 = DxgkOpenRegistrySubkey(&Handle, 0x20019u, KeyHandle, &Destination);
              LODWORD(v4) = v13;
              if ( v13 >= 0 )
              {
                LODWORD(v4) = pReadDetailTimingFromReg(Handle, v1, v10, &v8[7 * v19 + 5]);
                ZwClose(Handle);
                v17 = v19 + 1;
                if ( (int)v4 < 0 )
                {
                  v17 = v19;
                }
                v19 = v17;
              }
              else
              {
                WdLogSingleEntry3(3LL, v1, v10, v13);
                WdLogGlobalForLineNumber = 759;
              }
            }
            break;
        }
        ++v10;
      }
LABEL_21:
      if ( v19 )
      {
        *(_QWORD *)v8 = qword_14016B640;
        v8[2] = v1;
        v8[4] = v19;
        *((_BYTE *)v8 + 12) = 0;
        qword_14016B640 = v8;
        if ( (_DWORD)v1 )
        {
          v14 = v1 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( v16 )
              {
                if ( v16 != 11 )
                {
                  v18 = pPopulateProgressiveTimingList((__int64)v8);
                  if ( v18 )
                  {
                    *(_QWORD *)v18 = qword_14016B640;
                    qword_14016B640 = v18;
                  }
                }
              }
            }
          }
        }
        LODWORD(v4) = 0;
      }
      else
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 673;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
      LODWORD(v4) = -1073741801;
    }
    goto LABEL_24;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 654;
  ZwClose(KeyHandle);
  return 3221225495LL;
}
