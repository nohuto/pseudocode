/*
 * XREFs of IoCreateStreamFileObjectEx
 * Callers:
 *     <none>
 * Callees:
 *     IoCreateStreamFileObjectEx2
 */

PFILE_OBJECT __stdcall IoCreateStreamFileObjectEx(
        PFILE_OBJECT FileObject,
        PDEVICE_OBJECT DeviceObject,
        PHANDLE FileHandle)
{
  _IO_CREATE_STREAM_FILE_OPTIONS v4; // [rsp+30h] [rbp-18h] BYREF
  PFILE_OBJECT v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  *(_DWORD *)&v4.Size = 65552;
  IoCreateStreamFileObjectEx2(&v4, FileObject, DeviceObject, &v5, FileHandle);
  return v5;
}
