/*
 * XREFs of PiControlGetDeviceStack
 * Callers:
 *     PiControlGetPropertyData
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetAttachedDeviceReferenceWithTag
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoGetLowerDeviceObjectWithTag
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObQueryNameStringMode
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiControlGetDeviceStack(__int64 a1, unsigned int a2, _WORD *a3, _DWORD *a4)
{
  _QWORD *v4; // rcx
  _WORD *v6; // r15
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v8; // r12
  struct _DEVICE_OBJECT *i; // rax
  struct _DEVICE_OBJECT *v10; // rbx
  PVOID *Pool2; // rax
  PVOID *v12; // rcx
  int v13; // ebx
  __int64 v14; // rax
  PVOID *v15; // rcx
  PVOID *v16; // rdi
  unsigned int v18; // edx
  PVOID v19; // rsi
  int v20; // ecx
  PVOID *v21; // r13
  __int64 v22; // r14
  unsigned __int16 Length; // di
  _WORD *v24; // rcx
  unsigned int v25; // r8d
  __m128i v26; // xmm1
  wchar_t *v27; // xmm0_8
  unsigned int v28; // [rsp+30h] [rbp-38h]
  int v29; // [rsp+34h] [rbp-34h]
  PVOID P; // [rsp+38h] [rbp-30h] BYREF
  PVOID *p_P; // [rsp+40h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF
  int v33; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v34; // [rsp+B8h] [rbp+50h]
  _WORD *v35; // [rsp+C0h] [rbp+58h]
  _DWORD *v36; // [rsp+C8h] [rbp+60h]

  v36 = a4;
  v35 = a3;
  v34 = a2;
  v4 = *(_QWORD **)(a1 + 32);
  p_P = &P;
  P = &P;
  v33 = 0;
  v6 = a3;
  DestinationString = 0LL;
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(v4, 'CpnP');
  v8 = DeviceAttachmentBaseRefWithTag;
  if ( !DeviceAttachmentBaseRefWithTag )
  {
    v13 = -1073741808;
    goto LABEL_12;
  }
  for ( i = (struct _DEVICE_OBJECT *)IoGetAttachedDeviceReferenceWithTag(DeviceAttachmentBaseRefWithTag, 'CpnP');
        ;
        i = (struct _DEVICE_OBJECT *)IoGetLowerDeviceObjectWithTag(v10, 0x43706E50u) )
  {
    v10 = i;
    if ( !i )
    {
      break;
    }
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'GpnP');
    if ( !Pool2 )
    {
      ObfDereferenceObjectWithTag(v10, 'CpnP');
      v13 = -1073741670;
      goto LABEL_12;
    }
    Pool2[2] = v10;
    v12 = p_P;
    if ( *p_P != &P )
    {
LABEL_6:
      __fastfail(3u);
    }
    Pool2[1] = p_P;
    *Pool2 = &P;
    *v12 = Pool2;
    p_P = Pool2;
  }
  v18 = a2;
  v19 = 0LL;
  v13 = 0;
  v28 = a2;
  v20 = 0;
  v21 = (PVOID *)P;
  while ( 1 )
  {
    v29 = v20;
    if ( v21 == &P )
    {
      break;
    }
    v22 = *((_QWORD *)v21[2] + 1);
    if ( !v22 )
    {
      RtlInitUnicodeString(&DestinationString, L"?");
LABEL_52:
      Length = DestinationString.Length;
      goto LABEL_27;
    }
    if ( *(_QWORD *)(v22 + 64) && *(_WORD *)(v22 + 56) >= 2u )
    {
      Length = _mm_cvtsi128_si32(*(__m128i *)(v22 + 56));
      for ( DestinationString = *(UNICODE_STRING *)(v22 + 56); Length >= 2u; DestinationString.Length = Length )
      {
        if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] )
        {
          break;
        }
        Length -= 2;
      }
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
      Length = DestinationString.Length;
    }
    if ( !Length )
    {
      v25 = 272;
      v33 = 272;
      if ( !v19 )
      {
        v19 = ExAllocatePool2(POOL_FLAG_PAGED, 0x110uLL, 'GpnP');
        if ( !v19 )
        {
          v13 = -1073741670;
          goto LABEL_12;
        }
        v25 = v33;
      }
      v13 = ObQueryNameStringMode((volatile signed __int64 *)v22, (__int64)v19, v25, &v33, 0);
      if ( v13 >= 0 && v33 && *(_WORD *)v19 >= 2u )
      {
        v26 = *(__m128i *)v19;
        v27 = (wchar_t *)*((_QWORD *)v19 + 1);
        *(_QWORD *)&DestinationString.Length = *(_QWORD *)v19;
        DestinationString.Buffer = v27;
        Length = _mm_cvtsi128_si32(v26);
        goto LABEL_27;
      }
      RtlInitUnicodeString(&DestinationString, L"?");
      v13 = 0;
      goto LABEL_52;
    }
LABEL_27:
    if ( v6 )
    {
      v18 = v28;
      if ( v28 >= (unsigned __int64)Length + 2 )
      {
        memmove(v6, DestinationString.Buffer, Length);
        v24 = &v6[(unsigned __int64)Length >> 1];
        *v24 = 0;
        v6 = v24 + 1;
        v18 = -2 - Length + v28;
        v28 = v18;
      }
    }
    else
    {
      v18 = v28;
    }
    v21 = (PVOID *)*v21;
    v20 = Length + v29 + 2;
  }
  if ( v6 && v18 >= 2 )
  {
    *v6 = 0;
  }
  *v36 = v20 + 2;
  if ( !v35 || v20 + 2 > v34 )
  {
    v13 = -1073741789;
  }
  if ( v19 )
  {
    v15 = (PVOID *)v19;
    goto LABEL_11;
  }
LABEL_12:
  while ( 1 )
  {
    v16 = (PVOID *)P;
    if ( P == &P )
    {
      break;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_6;
    }
    v14 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_6;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v14 + 8) = &P;
    ObfDereferenceObjectWithTag(v16[2], 'CpnP');
    v15 = v16;
LABEL_11:
    ExFreePoolWithTag(v15, 0);
  }
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'CpnP');
  }
  return (unsigned int)v13;
}
