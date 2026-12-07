/*
 * XREFs of SmpAdjustPagefileSizeforLowStorage
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     <none>
 */

int SmpAdjustPagefileSizeforLowStorage()
{
  __int64 v0; // rax
  _QWORD *v1; // rbx
  __int64 v2; // rcx
  __int16 v3; // ax
  __int64 v4; // rcx
  __int64 v5; // rdx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-10h] BYREF
  ULONG Type; // [rsp+50h] [rbp+10h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+18h] BYREF
  int Data; // [rsp+60h] [rbp+20h] BYREF

  v0 = (__int64)L"System-ConfigurePagefileForLowStorage-Enabled";
  ValueName.Buffer = L"System-ConfigurePagefileForLowStorage-Enabled";
  *(_QWORD *)&ValueName.Length = 6029402LL;
  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  if ( SmpNumberOfPagefileDescriptors == 1 )
  {
    v1 = SmpPagingFileDescriptorList;
    v0 = (__int64)&SmpPagingFileDescriptorList;
    if ( SmpPagingFileDescriptorList != &SmpPagingFileDescriptorList )
    {
      LODWORD(v0) = *((_DWORD *)SmpPagingFileDescriptorList + 23) & 6;
      if ( (*((_BYTE *)SmpPagingFileDescriptorList + 92) & 6) == 6 )
      {
        LODWORD(v0) = SmpOsVolumeDescriptor;
        if ( SmpOsVolumeDescriptor )
        {
          if ( *(_QWORD *)(SmpOsVolumeDescriptor + 40) <= 0x800000000uLL )
          {
            LODWORD(v0) = NtQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize);
            if ( (int)v0 >= 0 && Type == 4 && ResultDataSize == 4 && Data )
            {
              v2 = v1[3];
              v3 = SmpOsVolumeLetter;
              *((_DWORD *)v1 + 23) &= 0xFFFFFFF9;
              SmpAnyDriveDescriptorCreated = 0;
              *(_WORD *)(v2 + 8) = v3;
              if ( *(_QWORD *)(SmpOsVolumeDescriptor + 40) > 0x400000000uLL )
              {
                v0 = 0x80000000LL;
                v5 = 0x10000000LL;
                if ( (unsigned __int64)SmpMemorySize > 0xC0000000 )
                {
                  v0 = 1610612736LL;
                }
                v4 = 4026531840LL;
              }
              else
              {
                v4 = 0x80000000LL;
                if ( (unsigned __int64)SmpMemorySize > 0xC0000000 )
                {
                  v4 = 0x4000000LL;
                }
                v5 = 0LL;
                v0 = (unsigned int)v4;
              }
              v1[7] = v0;
              SmpMaxSwapFileSize = v5;
              v1[8] = v4;
              v1[6] = v0;
            }
          }
        }
      }
    }
  }
  return v0;
}
