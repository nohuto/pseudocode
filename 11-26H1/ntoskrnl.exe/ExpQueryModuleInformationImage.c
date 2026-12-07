/*
 * XREFs of ExpQueryModuleInformationImage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlUnicodeStringToAnsiString
 */

__int64 __fastcall ExpQueryModuleInformationImage(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  unsigned int v5; // edx
  volatile void *v6; // rsi
  __int64 v7; // rax
  NTSTATUS v8; // eax
  __int16 v9; // cx
  char *v10; // rax
  char v11; // dl
  __int16 v12; // r9
  __int64 result; // rax
  STRING DestinationString; // [rsp+28h] [rbp-170h] BYREF
  __int64 v15; // [rsp+38h] [rbp-160h]
  _BYTE Source[16]; // [rsp+40h] [rbp-158h] BYREF
  __int64 v17; // [rsp+50h] [rbp-148h]
  int v18; // [rsp+58h] [rbp-140h]
  int v19; // [rsp+5Ch] [rbp-13Ch]
  __int16 v20; // [rsp+60h] [rbp-138h]
  __int16 v21; // [rsp+62h] [rbp-136h]
  __int16 v22; // [rsp+64h] [rbp-134h]
  __int16 v23; // [rsp+66h] [rbp-132h]
  char v24; // [rsp+68h] [rbp-130h] BYREF

  v15 = a2;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  v4 = *(_DWORD *)(a2 + 20);
  v5 = v4 + 296;
  if ( v4 + 296 < v4 )
  {
    result = 3221225473LL;
    *(_DWORD *)a2 = -1073741823;
  }
  else
  {
    *(_DWORD *)(a2 + 20) = v5;
    if ( *(_DWORD *)(a2 + 16) < v5 )
    {
      **(_DWORD **)(a2 + 24) = v5;
      *(_DWORD *)a2 = -1073741820;
    }
    else
    {
      v6 = *(volatile void **)(a2 + 8);
      memset_0(Source, 0, 0x128uLL);
      if ( *(_BYTE *)(a2 + 32) )
      {
        v7 = 0LL;
      }
      else
      {
        v7 = *(_QWORD *)(a1 + 48);
      }
      v17 = v7;
      v19 = *(_DWORD *)(a1 + 104);
      v18 = *(_DWORD *)(a1 + 64);
      v22 = *(_WORD *)(a1 + 108);
      v20 = *(_WORD *)(a2 + 36);
      v21 = 0;
      DestinationString.Buffer = &v24;
      *(_DWORD *)&DestinationString.Length = 0x1000000;
      v8 = RtlUnicodeStringToAnsiString(&DestinationString, (PCUNICODE_STRING)(a1 + 72), 0);
      if ( (int)(v8 + 0x80000000) < 0 || v8 == STATUS_BUFFER_OVERFLOW )
      {
        v9 = LOWORD(DestinationString.Buffer) + DestinationString.Length;
        v10 = &DestinationString.Buffer[DestinationString.Length];
        while ( v10 > DestinationString.Buffer )
        {
          v9 = (_WORD)v10 - 1;
          v11 = *(v10 - 1);
          if ( !v11 )
          {
            break;
          }
          v12 = (__int16)v10--;
          if ( v11 == 92 )
          {
            v9 = v12;
            break;
          }
        }
        v23 = v9 - LOWORD(DestinationString.Buffer);
      }
      else
      {
        v24 = 0;
        v23 = 0;
      }
      if ( *(_BYTE *)(a2 + 33) )
      {
        RtlCopyToUser(v6, Source, 0x128uLL);
      }
      else
      {
        RtlCopyVolatileMemory(v6, Source, 0x128uLL);
      }
      *(_QWORD *)(a2 + 8) += 296LL;
    }
    ++*(_DWORD *)(a2 + 36);
    return 0LL;
  }
  return result;
}
