/*
 * XREFs of SepSecureBootCorrectBcd
 * Callers:
 *     NtFilterBootOption
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdEnumerateObjects
 *     BcdOpenObject
 *     BcdOpenSystemStore
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     SepSecureBootUpdateBcdDataForRule
 */

__int64 __fastcall SepSecureBootCorrectBcd(_BYTE *a1)
{
  bool v1; // r13
  int updated; // ebx
  char *Pool2; // r14
  __int64 v4; // r15
  NTSTATUS v5; // eax
  HANDLE v6; // rdi
  __int64 i; // r12
  _DWORD *v8; // r9
  int v9; // edx
  _BYTE v11[4]; // [rsp+30h] [rbp-40h] BYREF
  ULONG ObjectCount; // [rsp+34h] [rbp-3Ch] BYREF
  ULONG BufferSize; // [rsp+38h] [rbp-38h] BYREF
  HANDLE BcdStoreHandle; // [rsp+40h] [rbp-30h] BYREF
  HANDLE BcdObjectHandle; // [rsp+48h] [rbp-28h] BYREF
  _BYTE *v16; // [rsp+50h] [rbp-20h]
  _BCD_OBJECT_DESCRIPTION BcdEnumDescriptor[2]; // [rsp+58h] [rbp-18h] BYREF

  v16 = a1;
  BcdObjectHandle = 0LL;
  ObjectCount = 0;
  BufferSize = 0;
  BcdStoreHandle = 0LL;
  v11[0] = 0;
  *a1 = 0;
  v1 = 0;
  if ( HviIsAnyHypervisorPresent() )
  {
    *(_OWORD *)&BcdEnumDescriptor[0].Version = 0LL;
    HviGetHypervisorFeatures(BcdEnumDescriptor);
    if ( (*(_QWORD *)BcdEnumDescriptor & 0x100000000000LL) == 0 )
    {
      v1 = 1;
    }
  }
  updated = BcdOpenSystemStore(&BcdStoreHandle);
  if ( updated >= 0 )
  {
    BcdEnumDescriptor[0] = (_BCD_OBJECT_DESCRIPTION)1LL;
    updated = BcdEnumerateObjects(BcdStoreHandle, BcdEnumDescriptor, 0LL, &BufferSize, &ObjectCount);
    if ( updated == -1073741789 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, BufferSize, 'bSeS');
      if ( Pool2 )
      {
        updated = BcdEnumerateObjects(BcdStoreHandle, BcdEnumDescriptor, Pool2, &BufferSize, &ObjectCount);
        if ( updated >= 0 )
        {
          v4 = 0LL;
          if ( ObjectCount )
          {
            do
            {
              BcdEnumDescriptor[0] = (_BCD_OBJECT_DESCRIPTION)&Pool2[24 * v4];
              v5 = BcdOpenObject(BcdStoreHandle, *(PCGUID *)BcdEnumDescriptor, &BcdObjectHandle);
              v6 = BcdObjectHandle;
              updated = v5;
              if ( v5 < 0 )
              {
                break;
              }
              for ( i = 0LL; (unsigned int)i < *((unsigned __int16 *)qword_140E68268 + 18); i = (unsigned int)(i + 1) )
              {
                v8 = (_DWORD *)(qword_140E68250 + 12 * i);
                if ( !*v8 || *v8 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)BcdEnumDescriptor + 16LL) + 4LL) )
                {
                  v9 = *(unsigned __int16 *)((unsigned int)v8[2] + qword_140E68260);
                  if ( (v9 & 0xFFFFF000) == 0
                    && ((v9 & 0x20) == 0 || (dword_140E68274 & 4) != 0)
                    && ((v9 & 0x40) == 0 || (dword_140E68274 & 0x10) != 0)
                    && ((v9 & 0x800) == 0 || (dword_140E68274 & 0x40) != 0)
                    && (!v1 || v8[1] != 620757041) )
                  {
                    updated = SepSecureBootUpdateBcdDataForRule(qword_140E68250 + 12 * i, v6, v11);
                    if ( updated < 0 )
                    {
                      goto LABEL_29;
                    }
                    if ( v11[0] )
                    {
                      *v16 = 1;
                    }
                  }
                }
              }
              BcdCloseObject(v6);
              v6 = 0LL;
              v4 = (unsigned int)(v4 + 1);
              BcdObjectHandle = 0LL;
            }
            while ( (unsigned int)v4 < ObjectCount );
LABEL_29:
            if ( v6 )
            {
              BcdCloseObject(v6);
            }
          }
        }
        ExFreePoolWithTag(Pool2, 'bSeS');
      }
      else
      {
        updated = -1073741801;
      }
    }
  }
  if ( BcdStoreHandle )
  {
    BcdCloseStore(BcdStoreHandle);
  }
  return (unsigned int)updated;
}
