/*
 * XREFs of BiConvertRegistryDataToElement
 * Callers:
 *     BcdGetElementDataWithFlags
 * Callees:
 *     BiConvertBootEnvironmentDeviceToElement
 *     BiLogMessage
 *     BiResolveLocate
 *     BiResolveLocateDevice
 *     ExFreePoolWithTag
 *     memmove
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiConvertRegistryDataToElement(
        void *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        __int16 a5,
        GUID *Guid,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  unsigned int v8; // r13d
  unsigned int v9; // edi
  const WCHAR *v11; // r15
  unsigned int v13; // esi
  int v14; // ebx
  GUID *v15; // rcx
  GUID *v16; // rcx
  __int64 v17; // r9
  const wchar_t *v18; // rdx
  GUID *v19; // r12
  __int64 v20; // rax
  char v21; // bl
  __int64 v22; // r12
  GUID *v23; // rdi
  PVOID v24; // rdi
  __int64 v25; // rdx
  GUID *v26; // rbx
  unsigned int v28; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+38h] [rbp-30h] BYREF
  void *v30; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF
  size_t Size; // [rsp+C8h] [rbp+60h] BYREF

  v7 = a7;
  v8 = 0;
  v9 = a3;
  P = 0LL;
  LODWORD(Size) = 0;
  v30 = 0LL;
  v11 = a2;
  v28 = 0;
  v13 = 0;
  DestinationString = 0LL;
  switch ( HIBYTE(a4) & 0xF )
  {
    case 1:
      v17 = 28LL;
      if ( (unsigned int)a3 < 0x1C )
      {
        v18 = L"Insufficient length for BCD element. Length %lu Required %lu DataType: %lu";
        goto LABEL_27;
      }
      v17 = *((unsigned int *)a2 + 6) + 16LL;
      if ( v17 != (unsigned int)a3 )
      {
        v18 = L"Unexpected length for BCD element. Length %lu Expected: %lu DataType: %lu";
        goto LABEL_27;
      }
      v14 = BiConvertBootEnvironmentDeviceToElement((_DWORD *)a2 + 4, a4, a5, &P, (unsigned int *)&Size);
      if ( v14 < 0 )
      {
        goto LABEL_72;
      }
      v24 = P;
      if ( *(_DWORD *)P == 8 )
      {
        if ( (a5 & 0x100) != 0 )
        {
          if ( (int)BiResolveLocate((__int64)P, (unsigned __int64)a1, (__int64)&v30, &v28) >= 0 )
          {
            ExFreePoolWithTag(P, 'KDCB');
            v24 = v30;
            P = v30;
            LODWORD(Size) = v28;
            v30 = 0LL;
            goto LABEL_69;
          }
        }
        else if ( (int)BiResolveLocateDevice(a1, (__int64)P) >= 0 )
        {
          v25 = *((unsigned int *)P + 6);
          LODWORD(Size) = Size - v25;
          memmove(P, (char *)P + v25, (unsigned int)Size);
        }
        v24 = P;
      }
LABEL_69:
      if ( (unsigned int)Size > *v7 )
      {
        v14 = -1073741789;
        ExFreePoolWithTag(v24, 'KDCB');
        goto LABEL_48;
      }
      v26 = Guid;
      memmove(Guid, v24, (unsigned int)Size);
      *(GUID *)&v26->Data2 = *(GUID *)v11;
      ExFreePoolWithTag(v24, 'KDCB');
LABEL_47:
      v14 = 0;
LABEL_48:
      v13 = Size;
      goto LABEL_73;
    case 2:
      if ( (_DWORD)a3 )
      {
        v21 = 1;
        if ( (a3 & 1) == 0 )
        {
          v13 = a3;
          v22 = (unsigned int)a3;
          if ( *(const WCHAR *)((char *)a2 + (unsigned int)a3 - 2) )
          {
            v9 = a3 + 2;
            v13 = a3 + 2;
          }
          else
          {
            v21 = 0;
          }
          if ( v9 > *a7 )
          {
            goto LABEL_12;
          }
          v23 = Guid;
          memmove(Guid, a2, (unsigned int)a3);
          if ( v21 )
          {
            *(_WORD *)((char *)&v23->Data1 + v22) = 0;
          }
LABEL_15:
          v14 = 0;
          goto LABEL_73;
        }
      }
      goto LABEL_42;
    case 3:
      v13 = 16;
      LODWORD(Size) = 16;
      if ( *a7 < 0x10 )
      {
        goto LABEL_12;
      }
      if ( (unsigned int)a3 >= 2 && (a3 & 1) == 0 )
      {
        a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] = 0;
        RtlInitUnicodeString(&DestinationString, a2);
        v14 = RtlGUIDFromString(&DestinationString, Guid);
        if ( v14 >= 0 )
        {
          goto LABEL_47;
        }
LABEL_72:
        v13 = Size;
        if ( v14 != -1073741789 )
        {
          return (unsigned int)v14;
        }
LABEL_73:
        *v7 = v13;
        return (unsigned int)v14;
      }
LABEL_42:
      BiLogMessage(4LL, (__int64)L"String not multiple of WCHAR. Length %lu DataType: %lu", (unsigned int)a3);
      return (unsigned int)-1073741788;
    case 4:
      if ( (unsigned int)a3 >= 2 && (a3 & 1) == 0 )
      {
        v19 = Guid;
        v14 = 0;
        a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] = 0;
        if ( *a2 )
        {
          do
          {
            if ( v8 >= v9 )
            {
              break;
            }
            v13 += 16;
            LODWORD(Size) = v13;
            if ( v13 <= *v7 )
            {
              RtlInitUnicodeString(&DestinationString, v11);
              v14 = RtlGUIDFromString(&DestinationString, v19);
              if ( v14 < 0 )
              {
                goto LABEL_72;
              }
              v13 = Size;
              ++v19;
            }
            v20 = -1LL;
            do
            {
              ++v20;
            }
            while ( v11[v20] );
            v8 += 2 * v20 + 2;
            v11 += (unsigned int)(v20 + 1);
          }
          while ( *v11 );
        }
        if ( v13 <= *v7 )
        {
          goto LABEL_73;
        }
        goto LABEL_12;
      }
      goto LABEL_42;
    case 5:
      v13 = 8;
      if ( (unsigned int)a3 <= 8 )
      {
        if ( *a7 < 8 )
        {
          goto LABEL_12;
        }
        v15 = Guid;
        *(_QWORD *)&Guid->Data1 = 0LL;
        goto LABEL_14;
      }
      v17 = 8LL;
      v18 = L"Exceeded length for BCD element. Length %lu Expected: %lu DataType: %lu";
LABEL_27:
      BiLogMessage(4LL, (__int64)v18, (unsigned int)a3, v17, a4);
      return (unsigned int)-1073741788;
    case 6:
      if ( (_DWORD)a3 != 1 )
      {
        BiLogMessage(
          4LL,
          (__int64)L"Unexpected length for BCD element. Length %lu Expected: %lu DataType: %lu",
          (unsigned int)a3,
          1LL,
          a4);
        return (unsigned int)-1073741788;
      }
      v13 = 2;
      if ( *a7 < 2 )
      {
        goto LABEL_12;
      }
      v16 = Guid;
      BYTE1(Guid->Data1) = 0;
      LOBYTE(v16->Data1) = *(_BYTE *)a2 != 0;
      goto LABEL_15;
    case 7:
      if ( !(_DWORD)a3 || (a3 & 7) != 0 )
      {
        a3 = (unsigned int)a3;
        goto LABEL_9;
      }
      v13 = a3;
      if ( *a7 < (unsigned int)a3 )
      {
        goto LABEL_12;
      }
LABEL_13:
      v15 = Guid;
LABEL_14:
      memmove(v15, a2, (unsigned int)a3);
      goto LABEL_15;
  }
  if ( (_DWORD)a3 )
  {
    v13 = a3;
    if ( (unsigned int)a3 > *a7 )
    {
LABEL_12:
      v14 = -1073741789;
      goto LABEL_73;
    }
    goto LABEL_13;
  }
LABEL_9:
  BiLogMessage(4LL, (__int64)L"Unexpected length for BCD element. Length %lu DataType: %lu", a3);
  return (unsigned int)-1073741788;
}
