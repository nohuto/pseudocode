/*
 * XREFs of sub_140A252E0
 * Callers:
 *     sub_140A23950
 * Callees:
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     ProbeForWrite
 *     RtlCopyToUser
 */

__int64 __fastcall sub_140A252E0(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, void *a5, size_t Size)
{
  char *v9; // r15
  unsigned int i; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rdi
  unsigned int v14; // ebx
  unsigned int v15; // edi
  char *Source; // [rsp+60h] [rbp+8h] BYREF

  v9 = (char *)a5;
  if ( *(_QWORD *)(a1 + 296) )
  {
    if ( (unsigned int)Size < 0x20 )
    {
      return (unsigned int)-2147483643;
    }
    a4[3] = *(_QWORD *)(a2 + 32);
  }
  for ( i = 0; ; ++i )
  {
    v11 = *a3;
    if ( i >= (*(_DWORD *)(a1 + 324) >> 10) + 1 )
    {
      break;
    }
    ProbeForWrite((volatile void *)(v11 - (i << 10)), 8uLL, 1u);
  }
  *a3 = v11 - 32;
  if ( (((_BYTE)v11 - 32) & 0xF) != 0 )
  {
    *a3 = v11 - 48;
    v12 = -48LL;
  }
  else
  {
    *a3 = v11 - 40;
    v12 = -40LL;
  }
  v13 = (_QWORD *)(v11 + v12);
  v14 = 0;
  if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
  {
    Source = v9 + 16;
    RtlCopyToUser(v13, &Source, 8uLL);
  }
  else
  {
    *v13 = v9 + 16;
  }
  v15 = Size;
  if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlCopyToUser(v9, a4, v15);
  }
  else
  {
    memmove(v9, a4, v15);
  }
  return v14;
}
