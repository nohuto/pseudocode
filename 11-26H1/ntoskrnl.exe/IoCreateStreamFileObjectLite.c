/*
 * XREFs of IoCreateStreamFileObjectLite
 * Callers:
 *     IopInvalidateVolumesForDevice
 *     RawMountVolume
 * Callees:
 *     IoCreateStreamFileObjectEx2
 */

PFILE_OBJECT __stdcall IoCreateStreamFileObjectLite(PFILE_OBJECT FileObject, PDEVICE_OBJECT DeviceObject)
{
  _IO_CREATE_STREAM_FILE_OPTIONS v3; // [rsp+30h] [rbp-18h] BYREF
  PFILE_OBJECT v4; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v3 = 0LL;
  *(_DWORD *)&v3.Size = 196624;
  IoCreateStreamFileObjectEx2(&v3, FileObject, DeviceObject, &v4, 0LL);
  return v4;
}
