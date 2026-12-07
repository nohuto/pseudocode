/*
 * XREFs of ?CreateDefaultAcceleratorCurve@CDeviceAcceleration@@QEAAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ReadDefaultAccelerationCurves
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memmove
 *     OpenCacheKeyEx
 */

void __fastcall CDeviceAcceleration::CreateDefaultAcceleratorCurve(
        CDeviceAcceleration *this,
        struct _UNICODE_STRING *a2,
        __int64 a3)
{
  int v5; // edi
  __int64 v6; // r14
  __int64 v7; // rdi
  BYTE *Text; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  HANDLE v11; // rsi
  __int64 v12; // r8
  char *v13; // rdi
  ULONG v14; // r15d
  __int64 UserSessionState; // rax
  int v16; // edi
  BYTE *v17; // rdx
  __int64 v18; // rcx
  HANDLE v19; // rsi
  char *v20; // rdi
  ULONG v21; // eax
  _BYTE *v22; // rax
  __int128 v23; // xmm1
  __int64 v24; // xmm0_8
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  ULONG Length; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+50h] [rbp-B0h]
  _OWORD v32[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  WCHAR SourceString[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  WCHAR v37[40]; // [rsp+E0h] [rbp-20h] BYREF

  if ( !a2 )
  {
    goto LABEL_23;
  }
  Length = 0;
  DestinationString = 0LL;
  v31 = 0LL;
  MessageResourceEntry = 0LL;
  v5 = 0;
  v28 = *(_DWORD *)(W32GetUserSessionState(this, a2, a3) + 63912);
  SourceString[0] = 0;
  v6 = -1LL;
  if ( RtlFindMessage(hModuleWinKernel, 0xBu, 0, 0x266u, &MessageResourceEntry) < 0 )
  {
LABEL_35:
    SourceString[v5] = 0;
    goto LABEL_6;
  }
  v7 = -1LL;
  Text = MessageResourceEntry->Text;
  do
  {
    ++v7;
  }
  while ( *(_WORD *)&Text[2 * v7] );
  v5 = v7 - 2;
  if ( v5 >= 0 )
  {
    if ( v5 > 39 )
    {
      v5 = 39;
    }
    memmove(SourceString, Text, 2LL * (unsigned int)v5);
    goto LABEL_35;
  }
LABEL_6:
  while ( 1 )
  {
    v11 = OpenCacheKeyEx(a2, 12LL, 0x20019u, &v28);
    if ( !v11 )
    {
      break;
    }
    Length = 52;
    v13 = (char *)Win32AllocPoolWithQuotaZInitImpl(v10, 0x34uLL, 1919972181LL);
    if ( !v13 )
    {
      goto LABEL_28;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( ZwQueryValueKey(v11, &DestinationString, KeyValuePartialInformation, v13, Length, &Length) >= 0 )
    {
      Length = *((_DWORD *)v13 + 2);
      memmove(v32, v13 + 12, Length);
      GreDeleteFastMutex(v13);
      ZwClose(v11);
      v14 = Length;
      goto LABEL_10;
    }
    if ( !v28 )
    {
      GreDeleteFastMutex(v13);
LABEL_28:
      ZwClose(v11);
      break;
    }
    GreDeleteFastMutex(v13);
    ZwClose(v11);
  }
  v14 = 0;
LABEL_10:
  Length = 0;
  DestinationString = 0LL;
  v31 = 0LL;
  UserSessionState = W32GetUserSessionState(v10, v9, v12);
  MessageResourceEntry = 0LL;
  v16 = 0;
  v28 = *(_DWORD *)(UserSessionState + 63912);
  v37[0] = 0;
  if ( RtlFindMessage(hModuleWinKernel, 0xBu, 0, 0x267u, &MessageResourceEntry) < 0 )
  {
LABEL_39:
    v37[v16] = 0;
    goto LABEL_14;
  }
  v17 = MessageResourceEntry->Text;
  do
  {
    ++v6;
  }
  while ( *(_WORD *)&v17[2 * v6] );
  v16 = v6 - 2;
  if ( (int)v6 - 2 >= 0 )
  {
    if ( v16 > 39 )
    {
      v16 = 39;
    }
    memmove(v37, v17, 2LL * (unsigned int)v16);
    goto LABEL_39;
  }
LABEL_14:
  while ( 1 )
  {
    v19 = OpenCacheKeyEx(a2, 12LL, 0x20019u, &v28);
    if ( !v19 )
    {
      break;
    }
    Length = 52;
    v20 = (char *)Win32AllocPoolWithQuotaZInitImpl(v18, 0x34uLL, 1919972181LL);
    if ( !v20 )
    {
      goto LABEL_20;
    }
    RtlInitUnicodeString(&DestinationString, v37);
    if ( ZwQueryValueKey(v19, &DestinationString, KeyValuePartialInformation, v20, Length, &Length) >= 0 )
    {
      Length = *((_DWORD *)v20 + 2);
      memmove(SourceString, v20 + 12, Length);
      GreDeleteFastMutex(v20);
      ZwClose(v19);
      v21 = Length;
      goto LABEL_22;
    }
    if ( !v28 )
    {
      GreDeleteFastMutex(v20);
LABEL_20:
      ZwClose(v19);
      break;
    }
    GreDeleteFastMutex(v20);
    ZwClose(v19);
  }
  v21 = 0;
LABEL_22:
  if ( v14 == 40 && v21 == 40 )
  {
    v22 = (char *)this + 8;
    v23 = v32[1];
    *((_OWORD *)this + 1) = v32[0];
    v24 = v33;
    *((_OWORD *)this + 2) = v23;
    v25 = *(_OWORD *)SourceString;
    *((_QWORD *)this + 6) = v24;
    v26 = v35;
    *(_OWORD *)((char *)this + 56) = v25;
    *(_QWORD *)&v25 = v36;
    *(_OWORD *)((char *)this + 72) = v26;
    *((_QWORD *)this + 11) = v25;
    goto LABEL_25;
  }
LABEL_23:
  v22 = (char *)this + 8;
  if ( !*((_BYTE *)this + 8) )
  {
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 28181LL;
    *((_QWORD *)this + 4) = 81920LL;
    *((_QWORD *)this + 5) = 252969LL;
    *((_QWORD *)this + 6) = 2621440LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 70141LL;
    *((_QWORD *)this + 9) = 271360LL;
    *((_QWORD *)this + 10) = 1244160LL;
    *((_QWORD *)this + 11) = 29081600LL;
  }
LABEL_25:
  *v22 = 1;
}
