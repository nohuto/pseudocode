/*
 * XREFs of PopReadSimulatedHGSClasses
 * Callers:
 *     PopDetectSimulatedHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopReadSimulatedProcessorDetail
 *     RtlIntegerToUnicodeString
 *     RtlUnicodeStringToInteger
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

char __fastcall PopReadSimulatedHGSClasses(__int64 a1, void *a2, unsigned int a3, ULONG a4)
{
  size_t v4; // rdi
  char v8; // r14
  HANDLE v9; // rcx
  ULONG v10; // esi
  ULONG v11; // edx
  unsigned __int16 v12; // r12
  HANDLE v13; // rcx
  ULONG v14; // esi
  char SimulatedProcessorDetail; // r9
  __int64 i; // r8
  char v17; // al
  int v18; // ecx
  char v19; // r9
  __int64 j; // r8
  char v21; // al
  int v22; // ecx
  ULONG v24; // [rsp+30h] [rbp-D0h]
  ULONG Value; // [rsp+34h] [rbp-CCh] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v27; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v28; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v30; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v31; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v33; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING String; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v36[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v38[2]; // [rsp+C0h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES v39; // [rsp+D0h] [rbp-30h] BYREF
  OBJECT_ATTRIBUTES v40; // [rsp+100h] [rbp+0h] BYREF
  OBJECT_ATTRIBUTES v41; // [rsp+130h] [rbp+30h] BYREF
  OBJECT_ATTRIBUTES v42; // [rsp+160h] [rbp+60h] BYREF
  OBJECT_ATTRIBUTES v43; // [rsp+190h] [rbp+90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 KeyInformation; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v46; // [rsp+200h] [rbp+100h] BYREF
  char v47; // [rsp+208h] [rbp+108h] BYREF

  v4 = a3;
  v37[0] = 1441812LL;
  *(&v42.Length + 1) = 0;
  memset(&v42.Attributes + 1, 0, 20);
  Value = 0;
  v42.Length = 48;
  v37[1] = L"Efficiency";
  *(_QWORD *)&v39.Length = 48LL;
  v46 = 0LL;
  v42.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v35[1] = L"\\Registry\\MACHINE\\SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Kernel\\KGroups";
  *(_QWORD *)&v39.Attributes = 576LL;
  v36[1] = L"HWFeedback";
  v35[0] = 10748066LL;
  v38[1] = L"Performance";
  v36[0] = 1441812LL;
  v33.Buffer = (wchar_t *)&v47;
  v8 = 0;
  *(_QWORD *)&v40.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v35;
  v39.ObjectName = &String;
  v40.ObjectName = (PUNICODE_STRING)v36;
  v41.ObjectName = &v33;
  v42.ObjectName = (PUNICODE_STRING)v37;
  v43.ObjectName = (PUNICODE_STRING)v38;
  KeyInformation = 0LL;
  *(_QWORD *)&v40.Attributes = 576LL;
  String = 0LL;
  v38[0] = 1572886LL;
  *(_QWORD *)&v43.Length = 48LL;
  *(_QWORD *)&v43.Attributes = 576LL;
  ResultLength = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_QWORD *)&v33.Length = 0x80000LL;
  *(_QWORD *)&v41.Length = 48LL;
  *(_QWORD *)&v41.Attributes = 576LL;
  v30 = 0LL;
  v31 = 0LL;
  KeyHandle = 0LL;
  v28 = 0LL;
  Handle = 0LL;
  v27 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v39.RootDirectory = 0LL;
  *(_OWORD *)&v39.SecurityDescriptor = 0LL;
  v40.RootDirectory = 0LL;
  *(_OWORD *)&v40.SecurityDescriptor = 0LL;
  v41.RootDirectory = 0LL;
  *(_OWORD *)&v41.SecurityDescriptor = 0LL;
  v42.RootDirectory = 0LL;
  v43.RootDirectory = 0LL;
  *(_OWORD *)&v43.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v9 = KeyHandle;
    v10 = 0;
    v39.RootDirectory = KeyHandle;
    v11 = 0;
    v24 = 0;
    while ( ZwEnumerateKey(v9, v11, KeyBasicInformation, &KeyInformation, 0x18u, &ResultLength) >= 0 )
    {
      String.Buffer = (wchar_t *)&v46;
      String.Length = WORD6(KeyInformation);
      String.MaximumLength = 4;
      if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) < 0
        || (v12 = Value, Value >= 0x20)
        || ZwOpenKey(&v31, KEY_READ, &v39) < 0
        || (v40.RootDirectory = v31, ZwOpenKey(&v28, KEY_READ, &v40) < 0) )
      {
        v13 = v28;
      }
      else
      {
        v13 = v28;
        v14 = 0;
        v41.RootDirectory = v28;
        if ( a4 )
        {
          do
          {
            v33.Length = 0;
            memset_0(v33.Buffer, 0, v33.MaximumLength);
            RtlIntegerToUnicodeString(v14, 0xAu, &v33);
            if ( ZwOpenKey(&v27, KEY_READ, &v41) >= 0 )
            {
              v42.RootDirectory = v27;
              if ( ZwOpenKey(&v30, KEY_READ, &v42) >= 0 )
              {
                if ( a2 )
                {
                  memset_0(a2, 1, v4);
                }
                SimulatedProcessorDetail = PopReadSimulatedProcessorDetail((__int64)a2, v12, v30, v4, 1);
                if ( SimulatedProcessorDetail )
                {
                  if ( a2 )
                  {
                    if ( a1 )
                    {
                      for ( i = 0LL; (unsigned int)i < (unsigned int)v4; *(_BYTE *)(a1 + 4LL * (v14 + v18)) = v17 )
                      {
                        v17 = *((_BYTE *)a2 + i);
                        v18 = i * a4;
                        i = (unsigned int)(i + 1);
                      }
                    }
                  }
                }
                v8 |= SimulatedProcessorDetail;
              }
              v43.RootDirectory = v27;
              if ( ZwOpenKey(&Handle, KEY_READ, &v43) >= 0 )
              {
                if ( a2 )
                {
                  memset_0(a2, 1, v4);
                }
                v19 = PopReadSimulatedProcessorDetail((__int64)a2, v12, Handle, v4, 1);
                if ( v19 )
                {
                  if ( a2 )
                  {
                    if ( a1 )
                    {
                      for ( j = 0LL; (unsigned int)j < (unsigned int)v4; *(_BYTE *)(a1 + 4LL * (v14 + v22) + 1) = v21 )
                      {
                        v21 = *((_BYTE *)a2 + j);
                        v22 = j * a4;
                        j = (unsigned int)(j + 1);
                      }
                    }
                  }
                }
                v8 |= v19;
              }
              if ( Handle )
              {
                ZwClose(Handle);
                Handle = 0LL;
              }
              if ( v30 )
              {
                ZwClose(v30);
                v30 = 0LL;
              }
              if ( v27 )
              {
                ZwClose(v27);
                v27 = 0LL;
              }
            }
            ++v14;
          }
          while ( v14 < a4 );
          v13 = v28;
        }
        v10 = v24;
      }
      if ( v13 )
      {
        ZwClose(v13);
        v28 = 0LL;
      }
      if ( v31 )
      {
        ZwClose(v31);
        v31 = 0LL;
      }
      if ( v8 && (!a1 || !a2) )
      {
        break;
      }
      v9 = KeyHandle;
      v24 = ++v10;
      v11 = v10;
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v8;
}
