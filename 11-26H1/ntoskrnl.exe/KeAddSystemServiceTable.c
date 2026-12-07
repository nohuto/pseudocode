/*
 * XREFs of KeAddSystemServiceTable
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_SyscallProviderWin32kMetadata__private_IsEnabledDeviceUsageNoInline
 *     PsRegisterSyscallProviderServiceTableMetadata
 */

char __fastcall KeAddSystemServiceTable(void *a1, __int64 a2, int a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  int v6; // r9d
  __int64 v7; // rax
  unsigned int v8; // ebx
  unsigned int v9; // r9d
  __int64 v10; // rax

  if ( a5 == 1 )
  {
    v8 = 0;
    if ( !(_QWORD)xmmword_1412018E0 && !AddressWithinSection )
    {
      AddressWithinSection = a1;
      dword_140FC23B0 = a3;
      *(__int64 *)((char *)&qword_140FC23B4 + 4) = a4;
      if ( !(unsigned int)Feature_Servicing_SyscallProviderWin32kMetadata__private_IsEnabledDeviceUsageNoInline() )
      {
        PsRegisterSyscallProviderServiceTableMetadata(1u);
      }
      v9 = (unsigned int)&AddressWithinSection + (_DWORD)AddressWithinSection + KiTableInformation;
      if ( dword_140FC23B0 )
      {
        do
        {
          v10 = v8++;
          v9 = v8
             * ((*((_DWORD *)AddressWithinSection + v10)
               + *(_DWORD *)((char *)AddressWithinSection + ((__int64)*((int *)AddressWithinSection + v10) >> 4))) ^ v9);
        }
        while ( v8 < dword_140FC23B0 );
      }
      KiTableInformation += 2 * v9;
      return 1;
    }
  }
  else if ( a5 == 2 )
  {
    v5 = 0;
    if ( !(_QWORD)xmmword_140FC24E0 )
    {
      KeServiceDescriptorTableFilter[4] = (__int64)a1;
      LODWORD(KeServiceDescriptorTableFilter[6]) = a3;
      KeServiceDescriptorTableFilter[7] = a4;
      v6 = (unsigned int)&xmmword_140FC24E0 + xmmword_140FC24E0 + KiTableInformation;
      if ( (_DWORD)qword_140FC24F0 )
      {
        do
        {
          v7 = v5++;
          v6 = v5
             * ((*(_DWORD *)(xmmword_140FC24E0 + 4 * v7)
               + *(_DWORD *)(xmmword_140FC24E0 + ((__int64)*(int *)(xmmword_140FC24E0 + 4 * v7) >> 4))) ^ v6);
        }
        while ( v5 < (unsigned int)qword_140FC24F0 );
      }
      KiTableInformation += 2 * v6;
      return 1;
    }
  }
  return 0;
}
