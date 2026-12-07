/*
 * XREFs of SmHwAcceleratorCreate
 * Callers:
 *     SmHwAcceleratorMgrAcquireAccelerators
 * Callees:
 *     AccelInitializeCompressionWorkspace
 *     AccelInitializeDescriptor
 *     AccelQueryDescriptorSize
 *     CmSiFreeMemory
 *     memset_0
 *     SmAllocEx
 */

__int64 SmHwAcceleratorCreate(__int64 a1, __int64 *a2, int a3, ...)
{
  int v3; // r12d
  int DescriptorSize; // ebx
  unsigned int v7; // r14d
  struct _PRIVILEGE_SET *v8; // rsi
  __int64 i; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __int128 v13; // xmm0
  _QWORD *v14; // rax
  __int128 v16; // [rsp+20h] [rbp-81h] BYREF
  _QWORD v17[3]; // [rsp+30h] [rbp-71h] BYREF
  int v18; // [rsp+48h] [rbp-59h]
  int v19; // [rsp+4Ch] [rbp-55h]
  int v20; // [rsp+50h] [rbp-51h]
  int v21; // [rsp+54h] [rbp-4Dh]
  __int64 v22; // [rsp+58h] [rbp-49h]
  __int64 v23; // [rsp+60h] [rbp-41h]
  __int64 v24; // [rsp+68h] [rbp-39h]
  _DWORD v25[32]; // [rsp+70h] [rbp-31h] BYREF
  __int64 v26; // [rsp+108h] [rbp+67h]
  SIZE_T NumberOfBytes; // [rsp+118h] [rbp+77h] BYREF
  va_list NumberOfBytesa; // [rsp+118h] [rbp+77h]
  _QWORD *v29; // [rsp+120h] [rbp+7Fh]
  va_list va1; // [rsp+128h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(NumberOfBytesa, a3);
  NumberOfBytes = va_arg(va1, _QWORD);
  v29 = va_arg(va1, _QWORD *);
  v3 = *(_DWORD *)(a1 + 1312);
  LODWORD(NumberOfBytes) = 0;
  v25[1] = 0;
  v16 = 0LL;
  memset_0(v25, 0, 0x4CuLL);
  DescriptorSize = AccelQueryDescriptorSize(*a2, (SIZE_T *)NumberOfBytesa);
  if ( DescriptorSize >= 0 )
  {
    v7 = NumberOfBytes;
    v8 = (struct _PRIVILEGE_SET *)SmAllocEx((unsigned int)NumberOfBytes, 'dAms', -1);
    if ( v8 )
    {
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        *((_QWORD *)&v16 + 1) = a2[i];
        *(_QWORD *)&v16 = 0x300100001LL;
        memset_0(v25, 0, 0x50uLL);
        v25[0] = 5242881;
        DescriptorSize = AccelQueryResourceInformation((__int64)&v16, (__int64)v25);
        if ( DescriptorSize < 0 )
        {
          goto LABEL_12;
        }
        v10 = a2[i];
        *((_DWORD *)NumberOfBytesa + i) = v25[5];
        AccelInitializeDescriptor(v10, v7, (__int64)v8);
        v17[0] = 4194305LL;
        v22 = 0LL;
        v24 = 0LL;
        v17[1] = v8;
        v17[2] = 0LL;
        v18 = 0;
        v19 = 7 - ((_DWORD)i != 0);
        v20 = 1;
        v21 = 1;
        v23 = 0LL;
        DescriptorSize = AccelInitializeCompressionWorkspace((__int64)v17);
        if ( (int)(DescriptorSize + 0x80000000) >= 0 && DescriptorSize != -1073741789 )
        {
          goto LABEL_12;
        }
        *((_DWORD *)&v26 + i) = v24;
      }
      v11 = SmAllocEx(0x48uLL, 'hAms', a3 | 0x80000000);
      v12 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, 0x48uLL);
        v13 = *(_OWORD *)a2;
        v12[6] = NumberOfBytes;
        v12[7] = v26;
        v14 = v29;
        *((_OWORD *)v12 + 1) = v13;
        *((_DWORD *)v12 + 10) = v7;
        *((_DWORD *)v12 + 11) = a3;
        *v14 = v12;
        *((_DWORD *)v12 + 16) = v3;
        DescriptorSize = 0;
      }
      else
      {
        DescriptorSize = -1073741670;
      }
LABEL_12:
      CmSiFreeMemory(v8);
    }
  }
  return (unsigned int)DescriptorSize;
}
